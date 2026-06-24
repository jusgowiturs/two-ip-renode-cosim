// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcounter_axi.h for the primary calling header

#include "Vcounter_axi__pch.h"
#include "Vcounter_axi___024root.h"

void Vcounter_axi___024root___ico_sequent__TOP__0(Vcounter_axi___024root* vlSelf);

void Vcounter_axi___024root___eval_ico(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___eval_ico\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vcounter_axi___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vcounter_axi___024root___ico_sequent__TOP__0(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___ico_sequent__TOP__0\n"); );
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
}

void Vcounter_axi___024root___eval_triggers__ico(Vcounter_axi___024root* vlSelf);

bool Vcounter_axi___024root___eval_phase__ico(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___eval_phase__ico\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vcounter_axi___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vcounter_axi___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vcounter_axi___024root___eval_act(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___eval_act\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vcounter_axi___024root___nba_sequent__TOP__0(Vcounter_axi___024root* vlSelf);
void Vcounter_axi___024root___nba_sequent__TOP__1(Vcounter_axi___024root* vlSelf);
void Vcounter_axi___024root___nba_sequent__TOP__2(Vcounter_axi___024root* vlSelf);

void Vcounter_axi___024root___eval_nba(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___eval_nba\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vcounter_axi___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vcounter_axi___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vcounter_axi___024root___nba_sequent__TOP__2(vlSelf);
    }
}

VL_INLINE_OPT void Vcounter_axi___024root___nba_sequent__TOP__0(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___nba_sequent__TOP__0\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __Vdly__saxi_rvalid;
    __Vdly__saxi_rvalid = 0;
    // Body
    vlSelfRef.__Vdly__saxi_bvalid = vlSelfRef.saxi_bvalid;
    __Vdly__saxi_rvalid = vlSelfRef.saxi_rvalid;
    if (vlSelfRef.ARESETn) {
        if (vlSelfRef.counter_axi__DOT__do_write) {
            vlSelfRef.__Vdly__saxi_bvalid = 1U;
            vlSelfRef.saxi_bresp = 0U;
        }
        if (((IData)(vlSelfRef.saxi_bvalid) & (IData)(vlSelfRef.saxi_bready))) {
            vlSelfRef.__Vdly__saxi_bvalid = 0U;
        }
        if ((((~ (IData)(vlSelfRef.counter_axi__DOT__ar_hs_done)) 
              & (IData)(vlSelfRef.saxi_arvalid)) & (IData)(vlSelfRef.saxi_arready))) {
            vlSelfRef.counter_axi__DOT__ar_hs_done = 1U;
            vlSelfRef.saxi_rdata = ((0U == (3U & (vlSelfRef.saxi_araddr 
                                                  >> 2U)))
                                     ? (((QData)((IData)(vlSelfRef.counter_axi__DOT__ctrl_load)) 
                                         << 2U) | (QData)((IData)(
                                                                  (((IData)(vlSelfRef.counter_axi__DOT__ctrl_en) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelfRef.counter_axi__DOT__ctrl_reset)))))
                                     : ((1U == (3U 
                                                & (vlSelfRef.saxi_araddr 
                                                   >> 2U)))
                                         ? (QData)((IData)(vlSelfRef.counter_axi__DOT__din_reg))
                                         : ((2U == 
                                             (3U & 
                                              (vlSelfRef.saxi_araddr 
                                               >> 2U)))
                                             ? (QData)((IData)(vlSelfRef.counter_axi__DOT__count_wire))
                                             : 0ULL)));
            vlSelfRef.saxi_rresp = 0U;
            __Vdly__saxi_rvalid = 1U;
        }
        if (((IData)(vlSelfRef.saxi_rvalid) & (IData)(vlSelfRef.saxi_rready))) {
            __Vdly__saxi_rvalid = 0U;
            vlSelfRef.counter_axi__DOT__ar_hs_done = 0U;
        }
    } else {
        vlSelfRef.__Vdly__saxi_bvalid = 0U;
        vlSelfRef.saxi_bresp = 0U;
        __Vdly__saxi_rvalid = 0U;
        vlSelfRef.counter_axi__DOT__ar_hs_done = 0U;
        vlSelfRef.saxi_rresp = 0U;
        vlSelfRef.saxi_rdata = 0ULL;
    }
    vlSelfRef.saxi_rvalid = __Vdly__saxi_rvalid;
    vlSelfRef.saxi_arready = ((~ (IData)(vlSelfRef.counter_axi__DOT__ar_hs_done)) 
                              & ((~ (IData)(vlSelfRef.saxi_rvalid)) 
                                 & (IData)(vlSelfRef.ARESETn)));
}

VL_INLINE_OPT void Vcounter_axi___024root___nba_sequent__TOP__1(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___nba_sequent__TOP__1\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (((~ (IData)(vlSelfRef.counter_axi__DOT__ctrl_reset)) 
         & (IData)(vlSelfRef.ARESETn))) {
        if (vlSelfRef.counter_axi__DOT__ctrl_en) {
            vlSelfRef.counter_axi__DOT__count_wire 
                = ((IData)(vlSelfRef.counter_axi__DOT__ctrl_load)
                    ? vlSelfRef.counter_axi__DOT__din_reg
                    : ((IData)(1U) + vlSelfRef.counter_axi__DOT__count_wire));
        }
    } else {
        vlSelfRef.counter_axi__DOT__count_wire = 0U;
    }
}

VL_INLINE_OPT void Vcounter_axi___024root___nba_sequent__TOP__2(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___nba_sequent__TOP__2\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.ARESETn) {
        vlSelfRef.counter_axi__DOT__ctrl_reset = 0U;
        vlSelfRef.counter_axi__DOT__ctrl_load = 0U;
        if (vlSelfRef.counter_axi__DOT__do_write) {
            if ((0U == (3U & (vlSelfRef.counter_axi__DOT__awaddr_q 
                              >> 2U)))) {
                if ((1U & (IData)(vlSelfRef.counter_axi__DOT__wstrb_q))) {
                    if ((1U & (IData)(vlSelfRef.counter_axi__DOT__wdata_q))) {
                        vlSelfRef.counter_axi__DOT__ctrl_reset = 1U;
                    }
                    vlSelfRef.counter_axi__DOT__ctrl_en 
                        = (1U & (IData)((vlSelfRef.counter_axi__DOT__wdata_q 
                                         >> 1U)));
                    if ((1U & (IData)((vlSelfRef.counter_axi__DOT__wdata_q 
                                       >> 2U)))) {
                        vlSelfRef.counter_axi__DOT__ctrl_load = 1U;
                    }
                }
            }
            if ((0U != (3U & (vlSelfRef.counter_axi__DOT__awaddr_q 
                              >> 2U)))) {
                if ((1U == (3U & (vlSelfRef.counter_axi__DOT__awaddr_q 
                                  >> 2U)))) {
                    if ((1U & (IData)(vlSelfRef.counter_axi__DOT__wstrb_q))) {
                        vlSelfRef.counter_axi__DOT__din_reg 
                            = ((0xffffff00U & vlSelfRef.counter_axi__DOT__din_reg) 
                               | (0xffU & (IData)(vlSelfRef.counter_axi__DOT__wdata_q)));
                    }
                    if ((2U & (IData)(vlSelfRef.counter_axi__DOT__wstrb_q))) {
                        vlSelfRef.counter_axi__DOT__din_reg 
                            = ((0xffff00ffU & vlSelfRef.counter_axi__DOT__din_reg) 
                               | (0xff00U & ((IData)(
                                                     (vlSelfRef.counter_axi__DOT__wdata_q 
                                                      >> 8U)) 
                                             << 8U)));
                    }
                    if ((4U & (IData)(vlSelfRef.counter_axi__DOT__wstrb_q))) {
                        vlSelfRef.counter_axi__DOT__din_reg 
                            = ((0xff00ffffU & vlSelfRef.counter_axi__DOT__din_reg) 
                               | (0xff0000U & ((IData)(
                                                       (vlSelfRef.counter_axi__DOT__wdata_q 
                                                        >> 0x10U)) 
                                               << 0x10U)));
                    }
                    if ((8U & (IData)(vlSelfRef.counter_axi__DOT__wstrb_q))) {
                        vlSelfRef.counter_axi__DOT__din_reg 
                            = ((0xffffffU & vlSelfRef.counter_axi__DOT__din_reg) 
                               | ((IData)((vlSelfRef.counter_axi__DOT__wdata_q 
                                           >> 0x18U)) 
                                  << 0x18U));
                    }
                }
            }
        }
        if ((((~ (IData)(vlSelfRef.counter_axi__DOT__aw_hs_done)) 
              & (IData)(vlSelfRef.saxi_awvalid)) & (IData)(vlSelfRef.saxi_awready))) {
            vlSelfRef.counter_axi__DOT__aw_hs_done = 1U;
            vlSelfRef.counter_axi__DOT__awaddr_q = vlSelfRef.saxi_awaddr;
        }
        if ((((~ (IData)(vlSelfRef.counter_axi__DOT__w_hs_done)) 
              & (IData)(vlSelfRef.saxi_wvalid)) & (IData)(vlSelfRef.saxi_wready))) {
            vlSelfRef.counter_axi__DOT__w_hs_done = 1U;
            vlSelfRef.counter_axi__DOT__wdata_q = vlSelfRef.saxi_wdata;
            vlSelfRef.counter_axi__DOT__wstrb_q = vlSelfRef.saxi_wstrb;
        }
        if (((IData)(vlSelfRef.saxi_bvalid) & (IData)(vlSelfRef.saxi_bready))) {
            vlSelfRef.counter_axi__DOT__aw_hs_done = 0U;
            vlSelfRef.counter_axi__DOT__w_hs_done = 0U;
        }
        vlSelfRef.saxi_bvalid = vlSelfRef.__Vdly__saxi_bvalid;
        vlSelfRef.saxi_awready = (1U & (~ (IData)(vlSelfRef.counter_axi__DOT__aw_hs_done)));
        vlSelfRef.saxi_wready = (1U & (~ (IData)(vlSelfRef.counter_axi__DOT__w_hs_done)));
    } else {
        vlSelfRef.counter_axi__DOT__ctrl_reset = 0U;
        vlSelfRef.counter_axi__DOT__ctrl_en = 0U;
        vlSelfRef.counter_axi__DOT__ctrl_load = 0U;
        vlSelfRef.counter_axi__DOT__din_reg = 0U;
        vlSelfRef.counter_axi__DOT__aw_hs_done = 0U;
        vlSelfRef.counter_axi__DOT__awaddr_q = 0U;
        vlSelfRef.counter_axi__DOT__w_hs_done = 0U;
        vlSelfRef.counter_axi__DOT__wdata_q = 0ULL;
        vlSelfRef.counter_axi__DOT__wstrb_q = 0U;
        vlSelfRef.saxi_bvalid = vlSelfRef.__Vdly__saxi_bvalid;
        vlSelfRef.saxi_awready = 0U;
        vlSelfRef.saxi_wready = 0U;
    }
    vlSelfRef.counter_axi__DOT__do_write = ((IData)(vlSelfRef.counter_axi__DOT__aw_hs_done) 
                                            & ((~ (IData)(vlSelfRef.saxi_bvalid)) 
                                               & (IData)(vlSelfRef.counter_axi__DOT__w_hs_done)));
}

void Vcounter_axi___024root___eval_triggers__act(Vcounter_axi___024root* vlSelf);

bool Vcounter_axi___024root___eval_phase__act(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___eval_phase__act\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vcounter_axi___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vcounter_axi___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vcounter_axi___024root___eval_phase__nba(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___eval_phase__nba\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vcounter_axi___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcounter_axi___024root___dump_triggers__ico(Vcounter_axi___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vcounter_axi___024root___dump_triggers__nba(Vcounter_axi___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vcounter_axi___024root___dump_triggers__act(Vcounter_axi___024root* vlSelf);
#endif  // VL_DEBUG

void Vcounter_axi___024root___eval(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___eval\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY(((0x64U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            Vcounter_axi___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("rtl/counter_axi.sv", 3, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vcounter_axi___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY(((0x64U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vcounter_axi___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("rtl/counter_axi.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vcounter_axi___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("rtl/counter_axi.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vcounter_axi___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vcounter_axi___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vcounter_axi___024root___eval_debug_assertions(Vcounter_axi___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcounter_axi___024root___eval_debug_assertions\n"); );
    Vcounter_axi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.ACLK & 0xfeU)))) {
        Verilated::overWidthError("ACLK");}
    if (VL_UNLIKELY(((vlSelfRef.ARESETn & 0xfeU)))) {
        Verilated::overWidthError("ARESETn");}
    if (VL_UNLIKELY(((vlSelfRef.saxi_awvalid & 0xfeU)))) {
        Verilated::overWidthError("saxi_awvalid");}
    if (VL_UNLIKELY(((vlSelfRef.saxi_wvalid & 0xfeU)))) {
        Verilated::overWidthError("saxi_wvalid");}
    if (VL_UNLIKELY(((vlSelfRef.saxi_bready & 0xfeU)))) {
        Verilated::overWidthError("saxi_bready");}
    if (VL_UNLIKELY(((vlSelfRef.saxi_arvalid & 0xfeU)))) {
        Verilated::overWidthError("saxi_arvalid");}
    if (VL_UNLIKELY(((vlSelfRef.saxi_rready & 0xfeU)))) {
        Verilated::overWidthError("saxi_rready");}
}
#endif  // VL_DEBUG
