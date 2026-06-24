// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vsmart_timer_axil_cosim__pch.h"

//============================================================
// Constructors

Vsmart_timer_axil_cosim::Vsmart_timer_axil_cosim(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vsmart_timer_axil_cosim__Syms(contextp(), _vcname__, this)}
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
    , pwm_out{vlSymsp->TOP.pwm_out}
    , saxi_awaddr{vlSymsp->TOP.saxi_awaddr}
    , saxi_araddr{vlSymsp->TOP.saxi_araddr}
    , saxi_wdata{vlSymsp->TOP.saxi_wdata}
    , saxi_rdata{vlSymsp->TOP.saxi_rdata}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vsmart_timer_axil_cosim::Vsmart_timer_axil_cosim(const char* _vcname__)
    : Vsmart_timer_axil_cosim(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vsmart_timer_axil_cosim::~Vsmart_timer_axil_cosim() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vsmart_timer_axil_cosim___024root___eval_debug_assertions(Vsmart_timer_axil_cosim___024root* vlSelf);
#endif  // VL_DEBUG
void Vsmart_timer_axil_cosim___024root___eval_static(Vsmart_timer_axil_cosim___024root* vlSelf);
void Vsmart_timer_axil_cosim___024root___eval_initial(Vsmart_timer_axil_cosim___024root* vlSelf);
void Vsmart_timer_axil_cosim___024root___eval_settle(Vsmart_timer_axil_cosim___024root* vlSelf);
void Vsmart_timer_axil_cosim___024root___eval(Vsmart_timer_axil_cosim___024root* vlSelf);

void Vsmart_timer_axil_cosim::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vsmart_timer_axil_cosim::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vsmart_timer_axil_cosim___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vsmart_timer_axil_cosim___024root___eval_static(&(vlSymsp->TOP));
        Vsmart_timer_axil_cosim___024root___eval_initial(&(vlSymsp->TOP));
        Vsmart_timer_axil_cosim___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vsmart_timer_axil_cosim___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vsmart_timer_axil_cosim::eventsPending() { return false; }

uint64_t Vsmart_timer_axil_cosim::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vsmart_timer_axil_cosim::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vsmart_timer_axil_cosim___024root___eval_final(Vsmart_timer_axil_cosim___024root* vlSelf);

VL_ATTR_COLD void Vsmart_timer_axil_cosim::final() {
    Vsmart_timer_axil_cosim___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vsmart_timer_axil_cosim::hierName() const { return vlSymsp->name(); }
const char* Vsmart_timer_axil_cosim::modelName() const { return "Vsmart_timer_axil_cosim"; }
unsigned Vsmart_timer_axil_cosim::threads() const { return 1; }
void Vsmart_timer_axil_cosim::prepareClone() const { contextp()->prepareClone(); }
void Vsmart_timer_axil_cosim::atClone() const {
    contextp()->threadPoolpOnClone();
}
