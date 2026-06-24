// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VCOUNTER_AXI__SYMS_H_
#define VERILATED_VCOUNTER_AXI__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vcounter_axi.h"

// INCLUDE MODULE CLASSES
#include "Vcounter_axi___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vcounter_axi__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vcounter_axi* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vcounter_axi___024root         TOP;

    // CONSTRUCTORS
    Vcounter_axi__Syms(VerilatedContext* contextp, const char* namep, Vcounter_axi* modelp);
    ~Vcounter_axi__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
