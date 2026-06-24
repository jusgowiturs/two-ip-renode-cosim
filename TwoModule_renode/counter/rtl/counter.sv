module counter (
    input  logic        clk,
    input  logic        rst_n,
    input  logic        en,
    input  logic [31:0] d_in,
    input  logic        load,
    output logic [31:0] count
);

always_ff @(posedge clk) begin
    if (!rst_n) begin
        count <= 32'd0;
    end
    else if (en) begin
        if (load) begin
            count <= d_in;
        end
        else begin
            count <= count + 1;
        end
    end
end

endmodule