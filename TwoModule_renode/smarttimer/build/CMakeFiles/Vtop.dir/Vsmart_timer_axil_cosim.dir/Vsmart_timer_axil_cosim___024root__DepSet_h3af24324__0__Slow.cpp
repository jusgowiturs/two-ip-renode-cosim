// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsmart_timer_axil_cosim.h for the primary calling header

#include "Vsmart_timer_axil_cosim__pch.h"
#include "Vsmart_timer_axil_cosim___024root.h"

VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___eval_static(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___eval_static\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__ACLK__0 = vlSelfRef.ACLK;
    vlSelfRef.__Vtrigprevexpr___TOP__ARESETn__0 = vlSelfRef.ARESETn;
    vlSelfRef.__Vtrigprevexpr___TOP__smart_timer_axil_cosim__DOT__u_core__DOT__rstn_core__0 
        = vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__rstn_core;
}

VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___eval_initial(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___eval_initial\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___eval_final(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___eval_final\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___dump_triggers__stl(Vsmart_timer_axil_cosim___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vsmart_timer_axil_cosim___024root___eval_phase__stl(Vsmart_timer_axil_cosim___024root* vlSelf);

VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___eval_settle(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___eval_settle\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY(((0x64U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vsmart_timer_axil_cosim___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("rtl/smart_timer_axil_cosim.v", 4, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vsmart_timer_axil_cosim___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___dump_triggers__stl(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___dump_triggers__stl\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___stl_sequent__TOP__0(Vsmart_timer_axil_cosim___024root* vlSelf);

VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___eval_stl(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___eval_stl\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vsmart_timer_axil_cosim___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___stl_sequent__TOP__0(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___stl_sequent__TOP__0\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.saxi_bvalid = vlSelfRef.smart_timer_axil_cosim__DOT__core_bvalid;
    vlSelfRef.saxi_rvalid = vlSelfRef.smart_timer_axil_cosim__DOT__core_rvalid;
    vlSelfRef.saxi_bresp = vlSelfRef.smart_timer_axil_cosim__DOT__core_bresp;
    vlSelfRef.saxi_rdata = (QData)((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__core_rdata));
    vlSelfRef.saxi_rresp = vlSelfRef.smart_timer_axil_cosim__DOT__core_rresp;
    vlSelfRef.smart_timer_axil_cosim__DOT__core_awready 
        = ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__aw_hs_done)) 
           & (IData)(vlSelfRef.ARESETn));
    vlSelfRef.smart_timer_axil_cosim__DOT__core_wready 
        = ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__w_hs_done)) 
           & (IData)(vlSelfRef.ARESETn));
    vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__rstn_core 
        = ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_rst_pulse)) 
           & (IData)(vlSelfRef.ARESETn));
    vlSelfRef.saxi_awready = (1U & ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__have_aw)) 
                                    & (~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__inflight))));
    vlSelfRef.saxi_wready = (1U & ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__have_w)) 
                                   & (~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__inflight))));
    vlSelfRef.saxi_arready = ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ar_hs_done)) 
                              & ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__core_rvalid)) 
                                 & (IData)(vlSelfRef.ARESETn)));
    vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__do_write 
        = ((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__aw_hs_done) 
           & ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__core_bvalid)) 
              & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__w_hs_done)));
}

VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___eval_triggers__stl(Vsmart_timer_axil_cosim___024root* vlSelf);

VL_ATTR_COLD bool Vsmart_timer_axil_cosim___024root___eval_phase__stl(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___eval_phase__stl\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vsmart_timer_axil_cosim___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vsmart_timer_axil_cosim___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___dump_triggers__ico(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___dump_triggers__ico\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VicoTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___dump_triggers__act(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___dump_triggers__act\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge ACLK)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge ARESETn)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge smart_timer_axil_cosim.u_core.rstn_core)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___dump_triggers__nba(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___dump_triggers__nba\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge ACLK)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge ARESETn)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge smart_timer_axil_cosim.u_core.rstn_core)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___ctor_var_reset(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___ctor_var_reset\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->ACLK = VL_RAND_RESET_I(1);
    vlSelf->ARESETn = VL_RAND_RESET_I(1);
    vlSelf->saxi_awaddr = VL_RAND_RESET_I(32);
    vlSelf->saxi_awvalid = VL_RAND_RESET_I(1);
    vlSelf->saxi_awready = VL_RAND_RESET_I(1);
    vlSelf->saxi_wdata = VL_RAND_RESET_Q(64);
    vlSelf->saxi_wstrb = VL_RAND_RESET_I(8);
    vlSelf->saxi_wvalid = VL_RAND_RESET_I(1);
    vlSelf->saxi_wready = VL_RAND_RESET_I(1);
    vlSelf->saxi_bresp = VL_RAND_RESET_I(2);
    vlSelf->saxi_bvalid = VL_RAND_RESET_I(1);
    vlSelf->saxi_bready = VL_RAND_RESET_I(1);
    vlSelf->saxi_araddr = VL_RAND_RESET_I(32);
    vlSelf->saxi_arvalid = VL_RAND_RESET_I(1);
    vlSelf->saxi_arready = VL_RAND_RESET_I(1);
    vlSelf->saxi_rdata = VL_RAND_RESET_Q(64);
    vlSelf->saxi_rresp = VL_RAND_RESET_I(2);
    vlSelf->saxi_rvalid = VL_RAND_RESET_I(1);
    vlSelf->saxi_rready = VL_RAND_RESET_I(1);
    vlSelf->pwm_out = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__have_aw = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__have_w = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__awaddr_lat = VL_RAND_RESET_I(32);
    vlSelf->smart_timer_axil_cosim__DOT__wdata_lat = VL_RAND_RESET_I(32);
    vlSelf->smart_timer_axil_cosim__DOT__wstrb_lat = VL_RAND_RESET_I(4);
    vlSelf->smart_timer_axil_cosim__DOT__inflight = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__issue_pulse = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__core_awready = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__core_wready = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__core_bresp = VL_RAND_RESET_I(2);
    vlSelf->smart_timer_axil_cosim__DOT__core_bvalid = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__core_rdata = VL_RAND_RESET_I(32);
    vlSelf->smart_timer_axil_cosim__DOT__core_rresp = VL_RAND_RESET_I(2);
    vlSelf->smart_timer_axil_cosim__DOT__core_rvalid = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__aw_hs_done = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__awaddr_q = VL_RAND_RESET_I(6);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__w_hs_done = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__wdata_q = VL_RAND_RESET_I(32);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__wstrb_q = VL_RAND_RESET_I(4);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__ar_hs_done = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__do_write = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_en = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_rst_pulse = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__period_shadow = VL_RAND_RESET_I(32);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__period_active = VL_RAND_RESET_I(32);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__duty_shadow = VL_RAND_RESET_I(32);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__duty_active = VL_RAND_RESET_I(32);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__upd_pending = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__status_wrap = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__rstn_core = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__wrap_pulse = VL_RAND_RESET_I(1);
    vlSelf->smart_timer_axil_cosim__DOT__u_core__DOT__u_pwm__DOT__cnt = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__smart_timer_axil_cosim__DOT__have_w = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__smart_timer_axil_cosim__DOT__have_aw = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__smart_timer_axil_cosim__DOT__inflight = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__upd_pending = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__smart_timer_axil_cosim__DOT__core_bvalid = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__period_active = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__u_pwm__DOT__cnt = VL_RAND_RESET_I(32);
    vlSelf->__Vtrigprevexpr___TOP__ACLK__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__ARESETn__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__smart_timer_axil_cosim__DOT__u_core__DOT__rstn_core__0 = VL_RAND_RESET_I(1);
}
