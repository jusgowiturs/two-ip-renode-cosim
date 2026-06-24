// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vsmart_timer_axil_cosim.h for the primary calling header

#ifndef VERILATED_VSMART_TIMER_AXIL_COSIM___024ROOT_H_
#define VERILATED_VSMART_TIMER_AXIL_COSIM___024ROOT_H_  // guard

#include "verilated.h"


class Vsmart_timer_axil_cosim__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vsmart_timer_axil_cosim___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(ACLK,0,0);
        VL_IN8(ARESETn,0,0);
        CData/*0:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__rstn_core;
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
        VL_OUT8(pwm_out,0,0);
        CData/*0:0*/ smart_timer_axil_cosim__DOT__have_aw;
        CData/*0:0*/ smart_timer_axil_cosim__DOT__have_w;
        CData/*3:0*/ smart_timer_axil_cosim__DOT__wstrb_lat;
        CData/*0:0*/ smart_timer_axil_cosim__DOT__inflight;
        CData/*0:0*/ smart_timer_axil_cosim__DOT__issue_pulse;
        CData/*0:0*/ smart_timer_axil_cosim__DOT__core_awready;
        CData/*0:0*/ smart_timer_axil_cosim__DOT__core_wready;
        CData/*1:0*/ smart_timer_axil_cosim__DOT__core_bresp;
        CData/*0:0*/ smart_timer_axil_cosim__DOT__core_bvalid;
        CData/*1:0*/ smart_timer_axil_cosim__DOT__core_rresp;
        CData/*0:0*/ smart_timer_axil_cosim__DOT__core_rvalid;
        CData/*0:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__aw_hs_done;
        CData/*5:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__awaddr_q;
        CData/*0:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__w_hs_done;
        CData/*3:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__wstrb_q;
        CData/*0:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__ar_hs_done;
        CData/*0:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__do_write;
        CData/*0:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_en;
        CData/*0:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_rst_pulse;
        CData/*0:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__upd_pending;
        CData/*0:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__status_wrap;
        CData/*0:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__wrap_pulse;
        CData/*0:0*/ __Vdly__smart_timer_axil_cosim__DOT__have_w;
        CData/*0:0*/ __Vdly__smart_timer_axil_cosim__DOT__have_aw;
        CData/*0:0*/ __Vdly__smart_timer_axil_cosim__DOT__inflight;
        CData/*0:0*/ __Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__upd_pending;
        CData/*0:0*/ __Vdly__smart_timer_axil_cosim__DOT__core_bvalid;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__ACLK__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__ARESETn__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__smart_timer_axil_cosim__DOT__u_core__DOT__rstn_core__0;
        CData/*0:0*/ __VactContinue;
        VL_IN(saxi_awaddr,31,0);
        VL_IN(saxi_araddr,31,0);
        IData/*31:0*/ smart_timer_axil_cosim__DOT__awaddr_lat;
        IData/*31:0*/ smart_timer_axil_cosim__DOT__wdata_lat;
        IData/*31:0*/ smart_timer_axil_cosim__DOT__core_rdata;
        IData/*31:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__wdata_q;
        IData/*31:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__period_shadow;
        IData/*31:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__period_active;
        IData/*31:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__duty_shadow;
        IData/*31:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__duty_active;
        IData/*31:0*/ smart_timer_axil_cosim__DOT__u_core__DOT__u_pwm__DOT__cnt;
        IData/*31:0*/ __Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__period_active;
        IData/*31:0*/ __Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__u_pwm__DOT__cnt;
        IData/*31:0*/ __VactIterCount;
    };
    struct {
        VL_IN64(saxi_wdata,63,0);
        VL_OUT64(saxi_rdata,63,0);
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vsmart_timer_axil_cosim__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vsmart_timer_axil_cosim___024root(Vsmart_timer_axil_cosim__Syms* symsp, const char* v__name);
    ~Vsmart_timer_axil_cosim___024root();
    VL_UNCOPYABLE(Vsmart_timer_axil_cosim___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
