// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsmart_timer_axil_cosim.h for the primary calling header

#include "Vsmart_timer_axil_cosim__pch.h"
#include "Vsmart_timer_axil_cosim__Syms.h"
#include "Vsmart_timer_axil_cosim___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___dump_triggers__ico(Vsmart_timer_axil_cosim___024root* vlSelf);
#endif  // VL_DEBUG

void Vsmart_timer_axil_cosim___024root___eval_triggers__ico(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___eval_triggers__ico\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.setBit(0U, (IData)(vlSelfRef.__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vsmart_timer_axil_cosim___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___dump_triggers__act(Vsmart_timer_axil_cosim___024root* vlSelf);
#endif  // VL_DEBUG

void Vsmart_timer_axil_cosim___024root___eval_triggers__act(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___eval_triggers__act\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.setBit(0U, ((IData)(vlSelfRef.ACLK) 
                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__ACLK__0))));
    vlSelfRef.__VactTriggered.setBit(1U, ((~ (IData)(vlSelfRef.ARESETn)) 
                                          & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__ARESETn__0)));
    vlSelfRef.__VactTriggered.setBit(2U, ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__rstn_core)) 
                                          & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__smart_timer_axil_cosim__DOT__u_core__DOT__rstn_core__0)));
    vlSelfRef.__Vtrigprevexpr___TOP__ACLK__0 = vlSelfRef.ACLK;
    vlSelfRef.__Vtrigprevexpr___TOP__ARESETn__0 = vlSelfRef.ARESETn;
    vlSelfRef.__Vtrigprevexpr___TOP__smart_timer_axil_cosim__DOT__u_core__DOT__rstn_core__0 
        = vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__rstn_core;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vsmart_timer_axil_cosim___024root___dump_triggers__act(vlSelf);
    }
#endif
}
