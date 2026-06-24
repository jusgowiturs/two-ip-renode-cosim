// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsmart_timer_axil_cosim.h for the primary calling header

#include "Vsmart_timer_axil_cosim__pch.h"
#include "Vsmart_timer_axil_cosim___024root.h"

void Vsmart_timer_axil_cosim___024root___ico_sequent__TOP__0(Vsmart_timer_axil_cosim___024root* vlSelf);

void Vsmart_timer_axil_cosim___024root___eval_ico(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___eval_ico\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vsmart_timer_axil_cosim___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vsmart_timer_axil_cosim___024root___ico_sequent__TOP__0(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___ico_sequent__TOP__0\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__rstn_core 
        = ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_rst_pulse)) 
           & (IData)(vlSelfRef.ARESETn));
    vlSelfRef.smart_timer_axil_cosim__DOT__core_awready 
        = ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__aw_hs_done)) 
           & (IData)(vlSelfRef.ARESETn));
    vlSelfRef.smart_timer_axil_cosim__DOT__core_wready 
        = ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__w_hs_done)) 
           & (IData)(vlSelfRef.ARESETn));
    vlSelfRef.saxi_arready = ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ar_hs_done)) 
                              & ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__core_rvalid)) 
                                 & (IData)(vlSelfRef.ARESETn)));
}

void Vsmart_timer_axil_cosim___024root___eval_triggers__ico(Vsmart_timer_axil_cosim___024root* vlSelf);

bool Vsmart_timer_axil_cosim___024root___eval_phase__ico(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___eval_phase__ico\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vsmart_timer_axil_cosim___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vsmart_timer_axil_cosim___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vsmart_timer_axil_cosim___024root___eval_act(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___eval_act\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__0(Vsmart_timer_axil_cosim___024root* vlSelf);
void Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__1(Vsmart_timer_axil_cosim___024root* vlSelf);
void Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__2(Vsmart_timer_axil_cosim___024root* vlSelf);
void Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__3(Vsmart_timer_axil_cosim___024root* vlSelf);
void Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__4(Vsmart_timer_axil_cosim___024root* vlSelf);

void Vsmart_timer_axil_cosim___024root___eval_nba(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___eval_nba\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((5ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__4(vlSelf);
    }
}

VL_INLINE_OPT void Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__0(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__0\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __Vdly__smart_timer_axil_cosim__DOT__core_rvalid;
    __Vdly__smart_timer_axil_cosim__DOT__core_rvalid = 0;
    // Body
    vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__core_bvalid 
        = vlSelfRef.smart_timer_axil_cosim__DOT__core_bvalid;
    vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__inflight 
        = vlSelfRef.smart_timer_axil_cosim__DOT__inflight;
    vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__have_aw 
        = vlSelfRef.smart_timer_axil_cosim__DOT__have_aw;
    vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__have_w 
        = vlSelfRef.smart_timer_axil_cosim__DOT__have_w;
    vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__upd_pending 
        = vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__upd_pending;
    vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__period_active 
        = vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_active;
    __Vdly__smart_timer_axil_cosim__DOT__core_rvalid 
        = vlSelfRef.smart_timer_axil_cosim__DOT__core_rvalid;
    if (vlSelfRef.ARESETn) {
        if (vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__do_write) {
            vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__core_bvalid = 1U;
        }
        if (((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__core_bvalid) 
             & (IData)(vlSelfRef.saxi_bready))) {
            vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__core_bvalid = 0U;
        }
        if (((IData)(vlSelfRef.saxi_awvalid) & (IData)(vlSelfRef.saxi_awready))) {
            vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__have_aw = 1U;
        }
        if (((IData)(vlSelfRef.saxi_wvalid) & (IData)(vlSelfRef.saxi_wready))) {
            vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__have_w = 1U;
        }
        if (((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__status_wrap) 
             & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__upd_pending))) {
            vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__upd_pending = 0U;
        }
        if (vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_en) {
            if (((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__status_wrap) 
                 & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__upd_pending))) {
                vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__period_active 
                    = vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_shadow;
            }
        } else {
            vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__period_active 
                = vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_shadow;
        }
        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_rst_pulse = 0U;
        if ((((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ar_hs_done)) 
              & (IData)(vlSelfRef.saxi_arvalid)) & (IData)(vlSelfRef.saxi_arready))) {
            vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ar_hs_done = 1U;
            if ((8U & vlSelfRef.saxi_araddr)) {
                if ((4U & vlSelfRef.saxi_araddr)) {
                    vlSelfRef.smart_timer_axil_cosim__DOT__core_rdata 
                        = (((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__upd_pending) 
                            << 1U) | (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__status_wrap));
                    vlSelfRef.smart_timer_axil_cosim__DOT__core_rresp = 0U;
                } else {
                    vlSelfRef.smart_timer_axil_cosim__DOT__core_rdata 
                        = vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_shadow;
                    vlSelfRef.smart_timer_axil_cosim__DOT__core_rresp = 0U;
                }
            } else if ((4U & vlSelfRef.saxi_araddr)) {
                vlSelfRef.smart_timer_axil_cosim__DOT__core_rdata 
                    = vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_shadow;
                vlSelfRef.smart_timer_axil_cosim__DOT__core_rresp = 0U;
            } else {
                vlSelfRef.smart_timer_axil_cosim__DOT__core_rdata 
                    = vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_en;
                vlSelfRef.smart_timer_axil_cosim__DOT__core_rresp = 0U;
            }
            __Vdly__smart_timer_axil_cosim__DOT__core_rvalid = 1U;
        }
        if (vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__do_write) {
            if ((8U & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__awaddr_q))) {
                if ((1U & (~ ((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__awaddr_q) 
                              >> 2U)))) {
                    vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__upd_pending 
                        = vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_en;
                }
            } else if ((4U & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__awaddr_q))) {
                vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__upd_pending 
                    = vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_en;
            }
            vlSelfRef.smart_timer_axil_cosim__DOT__core_bresp = 0U;
            if ((1U & (~ ((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__awaddr_q) 
                          >> 3U)))) {
                if ((1U & (~ ((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__awaddr_q) 
                              >> 2U)))) {
                    if ((1U & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wstrb_q))) {
                        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_rst_pulse 
                            = (1U & (vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wdata_q 
                                     >> 1U));
                    }
                }
                if ((4U & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__awaddr_q))) {
                    if ((1U & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wstrb_q))) {
                        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_shadow 
                            = ((0xffffff00U & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_shadow) 
                               | (0xffU & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wdata_q));
                    }
                    if ((2U & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wstrb_q))) {
                        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_shadow 
                            = ((0xffff00ffU & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_shadow) 
                               | (0xff00U & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wdata_q));
                    }
                    if ((4U & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wstrb_q))) {
                        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_shadow 
                            = ((0xff00ffffU & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_shadow) 
                               | (0xff0000U & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wdata_q));
                    }
                    if ((8U & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wstrb_q))) {
                        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_shadow 
                            = ((0xffffffU & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_shadow) 
                               | (0xff000000U & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wdata_q));
                    }
                }
            }
        }
        if (((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__core_rvalid) 
             & (IData)(vlSelfRef.saxi_rready))) {
            __Vdly__smart_timer_axil_cosim__DOT__core_rvalid = 0U;
            vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ar_hs_done = 0U;
        }
    } else {
        vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__core_bvalid = 0U;
        vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__have_aw = 0U;
        vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__have_w = 0U;
        vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__upd_pending = 0U;
        vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__period_active = 0xffU;
        vlSelfRef.smart_timer_axil_cosim__DOT__core_bresp = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_rst_pulse = 0U;
        __Vdly__smart_timer_axil_cosim__DOT__core_rvalid = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ar_hs_done = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__core_rresp = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__core_rdata = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_shadow = 0xffU;
    }
    vlSelfRef.smart_timer_axil_cosim__DOT__core_rvalid 
        = __Vdly__smart_timer_axil_cosim__DOT__core_rvalid;
    vlSelfRef.saxi_bresp = vlSelfRef.smart_timer_axil_cosim__DOT__core_bresp;
    vlSelfRef.saxi_rdata = (QData)((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__core_rdata));
    vlSelfRef.saxi_rresp = vlSelfRef.smart_timer_axil_cosim__DOT__core_rresp;
    vlSelfRef.saxi_rvalid = vlSelfRef.smart_timer_axil_cosim__DOT__core_rvalid;
    vlSelfRef.saxi_arready = ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ar_hs_done)) 
                              & ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__core_rvalid)) 
                                 & (IData)(vlSelfRef.ARESETn)));
}

VL_INLINE_OPT void Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__1(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__1\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__u_pwm__DOT__cnt 
        = vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__u_pwm__DOT__cnt;
    vlSelfRef.pwm_out = ((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__rstn_core) 
                         && (vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__u_pwm__DOT__cnt 
                             < ((vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_active 
                                 > vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_active)
                                 ? vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_active
                                 : vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_active)));
}

VL_INLINE_OPT void Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__2(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__2\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.ARESETn) {
        if (vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_en) {
            if (((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__status_wrap) 
                 & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__upd_pending))) {
                vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_active 
                    = vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_shadow;
            }
        } else {
            vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_active 
                = vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_shadow;
        }
        if (vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wrap_pulse) {
            vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__status_wrap = 1U;
        }
        if (vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__do_write) {
            if ((8U & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__awaddr_q))) {
                if ((1U & (~ ((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__awaddr_q) 
                              >> 2U)))) {
                    if ((1U & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wstrb_q))) {
                        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_shadow 
                            = ((0xffffff00U & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_shadow) 
                               | (0xffU & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wdata_q));
                    }
                    if ((2U & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wstrb_q))) {
                        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_shadow 
                            = ((0xffff00ffU & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_shadow) 
                               | (0xff00U & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wdata_q));
                    }
                    if ((4U & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wstrb_q))) {
                        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_shadow 
                            = ((0xff00ffffU & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_shadow) 
                               | (0xff0000U & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wdata_q));
                    }
                    if ((8U & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wstrb_q))) {
                        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_shadow 
                            = ((0xffffffU & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_shadow) 
                               | (0xff000000U & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wdata_q));
                    }
                }
                if ((4U & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__awaddr_q))) {
                    if ((1U & ((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wstrb_q) 
                               & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wdata_q))) {
                        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__status_wrap = 0U;
                    }
                }
            }
        }
    } else {
        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_active = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__duty_shadow = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__status_wrap = 0U;
    }
    vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__upd_pending 
        = vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__upd_pending;
}

VL_INLINE_OPT void Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__3(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__3\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__rstn_core) {
        if (vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_en) {
            vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wrap_pulse = 0U;
            if ((vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__u_pwm__DOT__cnt 
                 == vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_active)) {
                vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__u_pwm__DOT__cnt = 0U;
                vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wrap_pulse = 1U;
            } else {
                vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__u_pwm__DOT__cnt 
                    = ((IData)(1U) + vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__u_pwm__DOT__cnt);
            }
        } else {
            vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__u_pwm__DOT__cnt = 0U;
            vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wrap_pulse = 0U;
        }
    } else {
        vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__u_pwm__DOT__cnt = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wrap_pulse = 0U;
    }
    vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__u_pwm__DOT__cnt 
        = vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__u_pwm__DOT__cnt;
}

VL_INLINE_OPT void Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__4(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___nba_sequent__TOP__4\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__period_active 
        = vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__u_core__DOT__period_active;
    if (vlSelfRef.ARESETn) {
        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__rstn_core 
            = (1U & (~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_rst_pulse)));
        if (vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__do_write) {
            if ((1U & (~ ((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__awaddr_q) 
                          >> 3U)))) {
                if ((1U & (~ ((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__awaddr_q) 
                              >> 2U)))) {
                    if ((1U & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wstrb_q))) {
                        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_en 
                            = (1U & vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wdata_q);
                    }
                }
            }
        }
        if ((((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__aw_hs_done)) 
              & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__issue_pulse)) 
             & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__core_awready))) {
            vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__aw_hs_done = 1U;
            vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__awaddr_q 
                = (0x3fU & vlSelfRef.smart_timer_axil_cosim__DOT__awaddr_lat);
        }
        if ((((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__w_hs_done)) 
              & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__issue_pulse)) 
             & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__core_wready))) {
            vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__w_hs_done = 1U;
            vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wdata_q 
                = vlSelfRef.smart_timer_axil_cosim__DOT__wdata_lat;
            vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wstrb_q 
                = vlSelfRef.smart_timer_axil_cosim__DOT__wstrb_lat;
        }
        if (((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__core_bvalid) 
             & (IData)(vlSelfRef.saxi_bready))) {
            vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__aw_hs_done = 0U;
            vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__w_hs_done = 0U;
        }
        if (((IData)(vlSelfRef.saxi_awvalid) & (IData)(vlSelfRef.saxi_awready))) {
            vlSelfRef.smart_timer_axil_cosim__DOT__awaddr_lat 
                = vlSelfRef.saxi_awaddr;
        }
        if (((IData)(vlSelfRef.saxi_wvalid) & (IData)(vlSelfRef.saxi_wready))) {
            vlSelfRef.smart_timer_axil_cosim__DOT__wdata_lat 
                = (IData)(vlSelfRef.saxi_wdata);
            vlSelfRef.smart_timer_axil_cosim__DOT__wstrb_lat 
                = (0xfU & (IData)(vlSelfRef.saxi_wstrb));
        }
        vlSelfRef.smart_timer_axil_cosim__DOT__issue_pulse = 0U;
        if ((((((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__inflight)) 
                & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__have_aw)) 
               & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__have_w)) 
              & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__core_awready)) 
             & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__core_wready))) {
            vlSelfRef.smart_timer_axil_cosim__DOT__issue_pulse = 1U;
            vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__inflight = 1U;
            vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__have_aw = 0U;
            vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__have_w = 0U;
        }
        if ((((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__inflight) 
              & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__core_bvalid)) 
             & (IData)(vlSelfRef.saxi_bready))) {
            vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__inflight = 0U;
        }
        vlSelfRef.smart_timer_axil_cosim__DOT__core_awready 
            = (1U & (~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__aw_hs_done)));
        vlSelfRef.smart_timer_axil_cosim__DOT__core_wready 
            = (1U & (~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__w_hs_done)));
    } else {
        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__rstn_core = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__ctrl_en = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__aw_hs_done = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__awaddr_q = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__w_hs_done = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wdata_q = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__wstrb_q = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__awaddr_lat = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__wdata_lat = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__wstrb_lat = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__issue_pulse = 0U;
        vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__inflight = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__core_awready = 0U;
        vlSelfRef.smart_timer_axil_cosim__DOT__core_wready = 0U;
    }
    vlSelfRef.smart_timer_axil_cosim__DOT__have_aw 
        = vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__have_aw;
    vlSelfRef.smart_timer_axil_cosim__DOT__have_w = vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__have_w;
    vlSelfRef.smart_timer_axil_cosim__DOT__inflight 
        = vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__inflight;
    vlSelfRef.smart_timer_axil_cosim__DOT__core_bvalid 
        = vlSelfRef.__Vdly__smart_timer_axil_cosim__DOT__core_bvalid;
    vlSelfRef.saxi_awready = (1U & ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__have_aw)) 
                                    & (~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__inflight))));
    vlSelfRef.saxi_wready = (1U & ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__have_w)) 
                                   & (~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__inflight))));
    vlSelfRef.saxi_bvalid = vlSelfRef.smart_timer_axil_cosim__DOT__core_bvalid;
    vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__do_write 
        = ((IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__aw_hs_done) 
           & ((~ (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__core_bvalid)) 
              & (IData)(vlSelfRef.smart_timer_axil_cosim__DOT__u_core__DOT__w_hs_done)));
}

void Vsmart_timer_axil_cosim___024root___eval_triggers__act(Vsmart_timer_axil_cosim___024root* vlSelf);

bool Vsmart_timer_axil_cosim___024root___eval_phase__act(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___eval_phase__act\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vsmart_timer_axil_cosim___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vsmart_timer_axil_cosim___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vsmart_timer_axil_cosim___024root___eval_phase__nba(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___eval_phase__nba\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vsmart_timer_axil_cosim___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___dump_triggers__ico(Vsmart_timer_axil_cosim___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___dump_triggers__nba(Vsmart_timer_axil_cosim___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vsmart_timer_axil_cosim___024root___dump_triggers__act(Vsmart_timer_axil_cosim___024root* vlSelf);
#endif  // VL_DEBUG

void Vsmart_timer_axil_cosim___024root___eval(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___eval\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
            Vsmart_timer_axil_cosim___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("rtl/smart_timer_axil_cosim.v", 4, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vsmart_timer_axil_cosim___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY(((0x64U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vsmart_timer_axil_cosim___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("rtl/smart_timer_axil_cosim.v", 4, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vsmart_timer_axil_cosim___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("rtl/smart_timer_axil_cosim.v", 4, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vsmart_timer_axil_cosim___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vsmart_timer_axil_cosim___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vsmart_timer_axil_cosim___024root___eval_debug_assertions(Vsmart_timer_axil_cosim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsmart_timer_axil_cosim___024root___eval_debug_assertions\n"); );
    Vsmart_timer_axil_cosim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
