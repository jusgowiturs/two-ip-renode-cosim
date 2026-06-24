`timescale 1ns/1ps

module counter_axi #(
    parameter ADDR_WIDTH = 32,
    parameter DATA_WIDTH = 64
)(
    input  wire                    ACLK,
    input  wire                    ARESETn,

    // Write Address
    input  wire [ADDR_WIDTH-1:0]   saxi_awaddr,
    input  wire                    saxi_awvalid,
    output wire                    saxi_awready,

    // Write Data
    input  wire [DATA_WIDTH-1:0]   saxi_wdata,
    input  wire [DATA_WIDTH/8-1:0] saxi_wstrb,
    input  wire                    saxi_wvalid,
    output wire                    saxi_wready,

    // Write Response
    output reg  [1:0]              saxi_bresp,
    output reg                     saxi_bvalid,
    input  wire                    saxi_bready,

    // Read Address
    input  wire [ADDR_WIDTH-1:0]   saxi_araddr,
    input  wire                    saxi_arvalid,
    output wire                    saxi_arready,

    // Read Data
    output reg  [DATA_WIDTH-1:0]   saxi_rdata,
    output reg  [1:0]              saxi_rresp,
    output reg                     saxi_rvalid,
    input  wire                    saxi_rready
);

localparam OKAY = 2'b00;

////////////////////////////////////////////////////////////
// AXI bookkeeping
////////////////////////////////////////////////////////////

reg aw_hs_done;
reg w_hs_done;
reg ar_hs_done;

reg [ADDR_WIDTH-1:0] awaddr_q;
reg [ADDR_WIDTH-1:0] araddr_q;

reg [DATA_WIDTH-1:0]   wdata_q;
reg [DATA_WIDTH/8-1:0] wstrb_q;

assign saxi_awready = (~aw_hs_done) & ARESETn;
assign saxi_wready  = (~w_hs_done)  & ARESETn;
assign saxi_arready = (~ar_hs_done) & (~saxi_rvalid) & ARESETn;

////////////////////////////////////////////////////////////
// User Registers
////////////////////////////////////////////////////////////

// CTRL register
reg ctrl_en;

// One-shot pulse signals
reg ctrl_load;
reg ctrl_reset;

// Data register
reg [31:0] din_reg;

// Counter output
wire [31:0] count_wire;

////////////////////////////////////////////////////////////
// Write Address Channel
////////////////////////////////////////////////////////////

always @(posedge ACLK or negedge ARESETn) begin
    if(!ARESETn) begin
        aw_hs_done <= 1'b0;
        awaddr_q   <= '0;
    end
    else begin
        if(!aw_hs_done && saxi_awvalid && saxi_awready) begin
            aw_hs_done <= 1'b1;
            awaddr_q   <= saxi_awaddr;
        end

        if(saxi_bvalid && saxi_bready)
            aw_hs_done <= 1'b0;
    end
end

////////////////////////////////////////////////////////////
// Write Data Channel
////////////////////////////////////////////////////////////

always @(posedge ACLK or negedge ARESETn) begin
    if(!ARESETn) begin
        w_hs_done <= 1'b0;
        wdata_q   <= '0;
        wstrb_q   <= '0;
    end
    else begin
        if(!w_hs_done && saxi_wvalid && saxi_wready) begin
            w_hs_done <= 1'b1;
            wdata_q   <= saxi_wdata;
            wstrb_q   <= saxi_wstrb;
        end

        if(saxi_bvalid && saxi_bready)
            w_hs_done <= 1'b0;
    end
end

wire do_write = aw_hs_done && w_hs_done && !saxi_bvalid;
wire [1:0] word_sel_w = awaddr_q[3:2];

integer i;

////////////////////////////////////////////////////////////
// Register Writes
////////////////////////////////////////////////////////////

always @(posedge ACLK or negedge ARESETn) begin
    if(!ARESETn) begin

        ctrl_en    <= 1'b0;
        ctrl_load  <= 1'b0;
        ctrl_reset <= 1'b0;

        din_reg    <= 32'd0;

        saxi_bvalid <= 1'b0;
        saxi_bresp  <= OKAY;

    end
    else begin

        //--------------------------------------------------
        // Auto-clear pulse signals
        //--------------------------------------------------

        ctrl_load  <= 1'b0;
        ctrl_reset <= 1'b0;

        //--------------------------------------------------
        // AXI write transaction
        //--------------------------------------------------

        if(do_write) begin

            case(word_sel_w)

                //--------------------------------------------------
                // 0x00 : CTRL
                //
                // bit0 = SOFT_RESET pulse
                // bit1 = ENABLE
                // bit2 = LOAD pulse
                //--------------------------------------------------

                2'b00: begin

                    if(wstrb_q[0]) begin

                        ctrl_en <= wdata_q[1];

                        if(wdata_q[0])
                            ctrl_reset <= 1'b1;

                        if(wdata_q[2])
                            ctrl_load <= 1'b1;
                    end
                end

                //--------------------------------------------------
                // 0x04 : D_IN
                //--------------------------------------------------

                2'b01: begin

                    for(i = 0; i < 4; i = i + 1)
                        if(wstrb_q[i])
                            din_reg[i*8 +: 8]
                                <= wdata_q[i*8 +: 8];
                end

                default: ;
            endcase

            saxi_bvalid <= 1'b1;
            saxi_bresp  <= OKAY;
        end

        if(saxi_bvalid && saxi_bready)
            saxi_bvalid <= 1'b0;
    end
end

////////////////////////////////////////////////////////////
// Read Channel
////////////////////////////////////////////////////////////

always @(posedge ACLK or negedge ARESETn) begin
    if(!ARESETn) begin

        ar_hs_done <= 1'b0;
        araddr_q   <= '0;

        saxi_rvalid <= 1'b0;
        saxi_rresp  <= OKAY;
        saxi_rdata  <= '0;

    end
    else begin

        if(!ar_hs_done && saxi_arvalid && saxi_arready) begin

            ar_hs_done <= 1'b1;
            araddr_q   <= saxi_araddr;

            case(saxi_araddr[3:2])

                //--------------------------------------------------
                // 0x00 : CTRL
                //--------------------------------------------------

                2'b00:
                    saxi_rdata <= {
                        {(DATA_WIDTH-32){1'b0}},
                        29'd0,
                        ctrl_load,
                        ctrl_en,
                        ctrl_reset
                    };

                //--------------------------------------------------
                // 0x04 : D_IN
                //--------------------------------------------------

                2'b01:
                    saxi_rdata <= {
                        {(DATA_WIDTH-32){1'b0}},
                        din_reg
                    };

                //--------------------------------------------------
                // 0x08 : COUNT
                //--------------------------------------------------

                2'b10:
                    saxi_rdata <= {
                        {(DATA_WIDTH-32){1'b0}},
                        count_wire
                    };

                default:
                    saxi_rdata <= {DATA_WIDTH{1'b0}};

            endcase

            saxi_rresp  <= OKAY;
            saxi_rvalid <= 1'b1;

        end

        if(saxi_rvalid && saxi_rready) begin
            saxi_rvalid <= 1'b0;
            ar_hs_done  <= 1'b0;
        end
    end
end

////////////////////////////////////////////////////////////
// Counter Core
////////////////////////////////////////////////////////////

counter u_counter (
    .clk   (ACLK),
    .rst_n (ARESETn & ~ctrl_reset),
    .en    (ctrl_en),
    .d_in  (din_reg),
    .load  (ctrl_load),
    .count (count_wire)
);

endmodule
