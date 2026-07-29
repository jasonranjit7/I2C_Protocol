// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_top.h for the primary calling header

#include "Vtb_top__pch.h"

VL_ATTR_COLD void Vtb_top_i2c_sig___ctor_var_reset(Vtb_top_i2c_sig* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_top_i2c_sig___ctor_var_reset\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk = 0;
    vlSelf->rst = 0;
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->SDA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9223746190983560298ull);
}
