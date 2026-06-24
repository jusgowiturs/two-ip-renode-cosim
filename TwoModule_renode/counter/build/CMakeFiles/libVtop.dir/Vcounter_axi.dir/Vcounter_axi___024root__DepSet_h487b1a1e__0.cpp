// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcounter_axi.h for the primary calling header

#include "Vcounter_axi__pch.h"
#include "Vcounter_axi__Syms.h"
#include "Vcounter_axi___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcounter_axi___024root___dump_triggers__ico(Vcounter_axi___024root* vlSelf);
#endif  // VL_DEBUG

void Vcounter_axi___024root___eval_triggers__ico(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___eval_triggers__ico\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.setBit(0U, (IData)(vlSelfRef.__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcounter_axi___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcounter_axi___024root___dump_triggers__act(Vcounter_axi___024root* vlSelf);
#endif  // VL_DEBUG

void Vcounter_axi___024root___eval_triggers__act(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___eval_triggers__act\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.setBit(0U, ((IData)(vlSelfRef.ACLK) 
                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__ACLK__0))));
    vlSelfRef.__VactTriggered.setBit(1U, ((~ (IData)(vlSelfRef.ARESETn)) 
                                          & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__ARESETn__0)));
    vlSelfRef.__Vtrigprevexpr___TOP__ACLK__0 = vlSelfRef.ACLK;
    vlSelfRef.__Vtrigprevexpr___TOP__ARESETn__0 = vlSelfRef.ARESETn;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcounter_axi___024root___dump_triggers__act(vlSelf);
    }
#endif
}
