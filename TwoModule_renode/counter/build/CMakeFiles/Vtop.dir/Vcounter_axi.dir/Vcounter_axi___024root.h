// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vcounter_axi.h for the primary calling header

#ifndef VERILATED_VCOUNTER_AXI___024ROOT_H_
#define VERILATED_VCOUNTER_AXI___024ROOT_H_  // guard

#include "verilated.h"


class Vcounter_axi__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vcounter_axi___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(ACLK,0,0);
    VL_IN8(ARESETn,0,0);
    VL_IN8(saxi_awvalid,0,0);
    VL_OUT8(saxi_awready,0,0);
    VL_IN8(saxi_wstrb,7,0);
    VL_IN8(saxi_wvalid,0,0);
    VL_OUT8(saxi_wready,0,0);
    VL_OUT8(saxi_bresp,1,0);
    VL_OUT8(saxi_bvalid,0,0);
    VL_IN8(saxi_bready,0,0);
    VL_IN8(saxi_arvalid,0,0);
    VL_OUT8(saxi_arready,0,0);
    VL_OUT8(saxi_rresp,1,0);
    VL_OUT8(saxi_rvalid,0,0);
    VL_IN8(saxi_rready,0,0);
    CData/*0:0*/ counter_axi__DOT__aw_hs_done;
    CData/*0:0*/ counter_axi__DOT__w_hs_done;
    CData/*0:0*/ counter_axi__DOT__ar_hs_done;
    CData/*7:0*/ counter_axi__DOT__wstrb_q;
    CData/*0:0*/ counter_axi__DOT__ctrl_en;
    CData/*0:0*/ counter_axi__DOT__ctrl_load;
    CData/*0:0*/ counter_axi__DOT__ctrl_reset;
    CData/*0:0*/ counter_axi__DOT__do_write;
    CData/*0:0*/ __Vdly__saxi_bvalid;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__ACLK__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__ARESETn__0;
    CData/*0:0*/ __VactContinue;
    VL_IN(saxi_awaddr,31,0);
    VL_IN(saxi_araddr,31,0);
    IData/*31:0*/ counter_axi__DOT__awaddr_q;
    IData/*31:0*/ counter_axi__DOT__din_reg;
    IData/*31:0*/ counter_axi__DOT__count_wire;
    IData/*31:0*/ __VactIterCount;
    VL_IN64(saxi_wdata,63,0);
    VL_OUT64(saxi_rdata,63,0);
    QData/*63:0*/ counter_axi__DOT__wdata_q;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vcounter_axi__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vcounter_axi___024root(Vcounter_axi__Syms* symsp, const char* v__name);
    ~Vcounter_axi___024root();
    VL_UNCOPYABLE(Vcounter_axi___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
