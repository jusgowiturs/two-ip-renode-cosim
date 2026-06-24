// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VSMART_TIMER_AXIL_COSIM__SYMS_H_
#define VERILATED_VSMART_TIMER_AXIL_COSIM__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vsmart_timer_axil_cosim.h"

// INCLUDE MODULE CLASSES
#include "Vsmart_timer_axil_cosim___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vsmart_timer_axil_cosim__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vsmart_timer_axil_cosim* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vsmart_timer_axil_cosim___024root TOP;

    // CONSTRUCTORS
    Vsmart_timer_axil_cosim__Syms(VerilatedContext* contextp, const char* namep, Vsmart_timer_axil_cosim* modelp);
    ~Vsmart_timer_axil_cosim__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
