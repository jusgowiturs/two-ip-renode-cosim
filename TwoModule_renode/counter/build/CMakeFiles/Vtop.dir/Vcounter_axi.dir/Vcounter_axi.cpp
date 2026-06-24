// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vcounter_axi__pch.h"

//============================================================
// Constructors

Vcounter_axi::Vcounter_axi(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vcounter_axi__Syms(contextp(), _vcname__, this)}
    , ACLK{vlSymsp->TOP.ACLK}
    , ARESETn{vlSymsp->TOP.ARESETn}
    , saxi_awvalid{vlSymsp->TOP.saxi_awvalid}
    , saxi_awready{vlSymsp->TOP.saxi_awready}
    , saxi_wstrb{vlSymsp->TOP.saxi_wstrb}
    , saxi_wvalid{vlSymsp->TOP.saxi_wvalid}
    , saxi_wready{vlSymsp->TOP.saxi_wready}
    , saxi_bresp{vlSymsp->TOP.saxi_bresp}
    , saxi_bvalid{vlSymsp->TOP.saxi_bvalid}
    , saxi_bready{vlSymsp->TOP.saxi_bready}
    , saxi_arvalid{vlSymsp->TOP.saxi_arvalid}
    , saxi_arready{vlSymsp->TOP.saxi_arready}
    , saxi_rresp{vlSymsp->TOP.saxi_rresp}
    , saxi_rvalid{vlSymsp->TOP.saxi_rvalid}
    , saxi_rready{vlSymsp->TOP.saxi_rready}
    , saxi_awaddr{vlSymsp->TOP.saxi_awaddr}
    , saxi_araddr{vlSymsp->TOP.saxi_araddr}
    , saxi_wdata{vlSymsp->TOP.saxi_wdata}
    , saxi_rdata{vlSymsp->TOP.saxi_rdata}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vcounter_axi::Vcounter_axi(const char* _vcname__)
    : Vcounter_axi(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vcounter_axi::~Vcounter_axi() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vcounter_axi___024root___eval_debug_assertions(Vcounter_axi___024root* vlSelf);
#endif  // VL_DEBUG
void Vcounter_axi___024root___eval_static(Vcounter_axi___024root* vlSelf);
void Vcounter_axi___024root___eval_initial(Vcounter_axi___024root* vlSelf);
void Vcounter_axi___024root___eval_settle(Vcounter_axi___024root* vlSelf);
void Vcounter_axi___024root___eval(Vcounter_axi___024root* vlSelf);

void Vcounter_axi::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vcounter_axi::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vcounter_axi___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vcounter_axi___024root___eval_static(&(vlSymsp->TOP));
        Vcounter_axi___024root___eval_initial(&(vlSymsp->TOP));
        Vcounter_axi___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vcounter_axi___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vcounter_axi::eventsPending() { return false; }

uint64_t Vcounter_axi::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vcounter_axi::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vcounter_axi___024root___eval_final(Vcounter_axi___024root* vlSelf);

VL_ATTR_COLD void Vcounter_axi::final() {
    Vcounter_axi___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vcounter_axi::hierName() const { return vlSymsp->name(); }
const char* Vcounter_axi::modelName() const { return "Vcounter_axi"; }
unsigned Vcounter_axi::threads() const { return 1; }
void Vcounter_axi::prepareClone() const { contextp()->prepareClone(); }
void Vcounter_axi::atClone() const {
    contextp()->threadPoolpOnClone();
}
