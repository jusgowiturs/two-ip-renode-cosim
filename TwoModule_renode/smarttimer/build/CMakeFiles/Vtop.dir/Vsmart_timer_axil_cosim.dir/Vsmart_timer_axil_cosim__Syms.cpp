// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vsmart_timer_axil_cosim__pch.h"
#include "Vsmart_timer_axil_cosim.h"
#include "Vsmart_timer_axil_cosim___024root.h"

// FUNCTIONS
Vsmart_timer_axil_cosim__Syms::~Vsmart_timer_axil_cosim__Syms()
{
}

Vsmart_timer_axil_cosim__Syms::Vsmart_timer_axil_cosim__Syms(VerilatedContext* contextp, const char* namep, Vsmart_timer_axil_cosim* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(27);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
}
