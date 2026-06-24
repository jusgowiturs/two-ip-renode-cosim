// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcounter_axi.h for the primary calling header

#include "Vcounter_axi__pch.h"
#include "Vcounter_axi___024root.h"

VL_ATTR_COLD void Vcounter_axi___024root___eval_static(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___eval_static\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__ACLK__0 = vlSelfRef.ACLK;
    vlSelfRef.__Vtrigprevexpr___TOP__ARESETn__0 = vlSelfRef.ARESETn;
}

VL_ATTR_COLD void Vcounter_axi___024root___eval_initial(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___eval_initial\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vcounter_axi___024root___eval_final(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___eval_final\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcounter_axi___024root___dump_triggers__stl(Vcounter_axi___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vcounter_axi___024root___eval_phase__stl(Vcounter_axi___024root* vlSelf);

VL_ATTR_COLD void Vcounter_axi___024root___eval_settle(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___eval_settle\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
            Vcounter_axi___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("rtl/counter_axi.sv", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vcounter_axi___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcounter_axi___024root___dump_triggers__stl(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___dump_triggers__stl\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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

VL_ATTR_COLD void Vcounter_axi___024root___stl_sequent__TOP__0(Vcounter_axi___024root* vlSelf);

VL_ATTR_COLD void Vcounter_axi___024root___eval_stl(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___eval_stl\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vcounter_axi___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vcounter_axi___024root___stl_sequent__TOP__0(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___stl_sequent__TOP__0\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.saxi_awready = ((~ (IData)(vlSelfRef.counter_axi__DOT__aw_hs_done)) 
                              & (IData)(vlSelfRef.ARESETn));
    vlSelfRef.saxi_wready = ((~ (IData)(vlSelfRef.counter_axi__DOT__w_hs_done)) 
                             & (IData)(vlSelfRef.ARESETn));
    vlSelfRef.saxi_arready = ((~ (IData)(vlSelfRef.counter_axi__DOT__ar_hs_done)) 
                              & ((~ (IData)(vlSelfRef.saxi_rvalid)) 
                                 & (IData)(vlSelfRef.ARESETn)));
    vlSelfRef.counter_axi__DOT__do_write = ((IData)(vlSelfRef.counter_axi__DOT__aw_hs_done) 
                                            & ((~ (IData)(vlSelfRef.saxi_bvalid)) 
                                               & (IData)(vlSelfRef.counter_axi__DOT__w_hs_done)));
}

VL_ATTR_COLD void Vcounter_axi___024root___eval_triggers__stl(Vcounter_axi___024root* vlSelf);

VL_ATTR_COLD bool Vcounter_axi___024root___eval_phase__stl(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___eval_phase__stl\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vcounter_axi___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vcounter_axi___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcounter_axi___024root___dump_triggers__ico(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___dump_triggers__ico\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
VL_ATTR_COLD void Vcounter_axi___024root___dump_triggers__act(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___dump_triggers__act\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcounter_axi___024root___dump_triggers__nba(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___dump_triggers__nba\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcounter_axi___024root___ctor_var_reset(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___ctor_var_reset\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
    vlSelf->counter_axi__DOT__aw_hs_done = VL_RAND_RESET_I(1);
    vlSelf->counter_axi__DOT__w_hs_done = VL_RAND_RESET_I(1);
    vlSelf->counter_axi__DOT__ar_hs_done = VL_RAND_RESET_I(1);
    vlSelf->counter_axi__DOT__awaddr_q = VL_RAND_RESET_I(32);
    vlSelf->counter_axi__DOT__wdata_q = VL_RAND_RESET_Q(64);
    vlSelf->counter_axi__DOT__wstrb_q = VL_RAND_RESET_I(8);
    vlSelf->counter_axi__DOT__ctrl_en = VL_RAND_RESET_I(1);
    vlSelf->counter_axi__DOT__ctrl_load = VL_RAND_RESET_I(1);
    vlSelf->counter_axi__DOT__ctrl_reset = VL_RAND_RESET_I(1);
    vlSelf->counter_axi__DOT__din_reg = VL_RAND_RESET_I(32);
    vlSelf->counter_axi__DOT__count_wire = VL_RAND_RESET_I(32);
    vlSelf->counter_axi__DOT__do_write = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__saxi_bvalid = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__ACLK__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__ARESETn__0 = VL_RAND_RESET_I(1);
}
