// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcounter_axi.h for the primary calling header

#include "Vcounter_axi__pch.h"
#include "Vcounter_axi__Syms.h"
#include "Vcounter_axi___024root.h"

void Vcounter_axi___024root___ctor_var_reset(Vcounter_axi___024root* vlSelf);

Vcounter_axi___024root::Vcounter_axi___024root(Vcounter_axi__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vcounter_axi___024root___ctor_var_reset(this);
}

void Vcounter_axi___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vcounter_axi___024root::~Vcounter_axi___024root() {
}
