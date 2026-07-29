// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_top.h for the primary calling header

#include "Vtb_top__pch.h"

void Vtb_top_i2c_sig___ctor_var_reset(Vtb_top_i2c_sig* vlSelf);

Vtb_top_i2c_sig::Vtb_top_i2c_sig() = default;
Vtb_top_i2c_sig::~Vtb_top_i2c_sig() = default;

void Vtb_top_i2c_sig::ctor(Vtb_top__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
    Vtb_top_i2c_sig___ctor_var_reset(this);
}

void Vtb_top_i2c_sig::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vtb_top_i2c_sig::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
