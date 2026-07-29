// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_top.h for the primary calling header

#include "Vtb_top__pch.h"

void Vtb_top___024root___timing_ready(Vtb_top___024root* vlSelf);

VL_ATTR_COLD void Vtb_top___024root___eval_static(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_static\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
        vlSelfRef.tb_top__DOT__check__Vstatic__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1169263616642508744ull);
        vlSelfRef.tb_top__DOT__check__Vstatic__a = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 16813295094600444190ull);
    }
    vlSelfRef.__VactTriggered[0U] = (8ULL | vlSelfRef.__VactTriggered[0U]);
    vlSelfRef.__VactTriggered[0U] = (0x0000000000000010ULL 
                                     | vlSelfRef.__VactTriggered[0U]);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_top__DOT__clk__0 
        = vlSelfRef.tb_top__DOT__clk;
    vlSelfRef.__Vtrigprevexpr_hf30a522d__1 = (1U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state));
    vlSelfRef.__Vtrigprevexpr_hf314c3c0__1 = (0U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state));
    Vtb_top___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vtb_top___024root___eval_final(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_final\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_top___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_top___024root___eval_phase__stl(Vtb_top___024root* vlSelf);

VL_ATTR_COLD void Vtb_top___024root___eval_settle(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_settle\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtb_top___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("testbench/tb_top.sv", 14, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vtb_top___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vtb_top___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_top___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_top___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_top___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___trigger_anySet__stl\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtb_top_i2c_sig___act_comb__TOP__tb_top__DOT__DUT__DOT__i2c_bus__0(Vtb_top_i2c_sig* vlSelf);
void Vtb_top___024root___act_comb__TOP__0(Vtb_top___024root* vlSelf);

VL_ATTR_COLD bool Vtb_top___024root___eval_phase__stl(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_phase__stl\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__stl
        vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                          & vlSelfRef.__VstlTriggered[0U]) 
                                         | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_top___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_top___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                {
                    // Inlined CFunc: _stl_sequent__TOP__0
                    vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__SCL_en = 1U;
                    if ((1U & (~ ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state) 
                                  >> 2U)))) {
                        if ((1U & (~ ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state) 
                                      >> 1U)))) {
                            if ((1U & (~ (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state)))) {
                                vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__SCL_en = 0U;
                            }
                        }
                    }
                    vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync 
                        = (((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT____Vcellout__s1__q) 
                            << 1U) | (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT____Vcellout__s1__q2));
                    vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__sync 
                        = (((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q) 
                            << 1U) | (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q2));
                    vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__nxt_state 
                        = vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state;
                    if ((4U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state))) {
                        if ((2U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state))) {
                            if ((1U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state))) {
                                vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__nxt_state = 0U;
                            } else if ((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__sync))) {
                                vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__nxt_state 
                                    = ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2)
                                        ? 0U : 5U);
                            }
                        } else if ((1U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state))) {
                            vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__nxt_state 
                                = (((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__sync)) 
                                    & (7U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__data_count)))
                                    ? 6U : 5U);
                        } else if ((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__sync))) {
                            vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__nxt_state = 0U;
                        }
                    } else if ((2U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state))) {
                        if ((1U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state))) {
                            vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__nxt_state 
                                = (((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__sync)) 
                                    & (7U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__data_count)))
                                    ? 4U : 3U);
                        } else if ((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__sync))) {
                            vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__nxt_state 
                                = ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__rw)
                                    ? 5U : 3U);
                        }
                    } else {
                        vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__nxt_state 
                            = ((1U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state))
                                ? (((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__sync)) 
                                    & (8U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__addr_count)))
                                    ? ((0x0fU == (0x0000007fU 
                                                  & ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__addr_reg) 
                                                     >> 1U)))
                                        ? 2U : 0U) : 1U)
                                : (((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q2) 
                                    & (2U == (((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q) 
                                               << 1U) 
                                              | (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2))))
                                    ? 1U : 0U));
                    }
                }
                {
                    // Inlined CFunc: __Vm_traceActivitySetAll
                    vlSelfRef.__Vm_traceActivity[0U] = 1U;
                    vlSelfRef.__Vm_traceActivity[1U] = 1U;
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                    vlSelfRef.__Vm_traceActivity[3U] = 1U;
                }
                Vtb_top_i2c_sig___act_comb__TOP__tb_top__DOT__DUT__DOT__i2c_bus__0((&vlSymsp->TOP__tb_top__DOT__DUT__DOT__i2c_bus));
                Vtb_top___024root___act_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VstlExecute);
}

bool Vtb_top___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_top___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_top___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_top.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge tb_top.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @( (3'h1 == tb_top.DUT.master.state))\n");
    }
    if ((1U & (IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @( (3'h0 == tb_top.DUT.master.state))\n");
    }
    if ((1U & (IData)((triggers[0U] >> 5U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 5 is active: @([true] __VdynSched.evaluate())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_top___024root___ctor_var_reset(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___ctor_var_reset\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_top__DOT__start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14571277017432118930ull);
    vlSelf->tb_top__DOT__rw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18936672101716351ull);
    vlSelf->tb_top__DOT__data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12314662275636557349ull);
    vlSelf->tb_top__DOT__out_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11787724947035772793ull);
    vlSelf->tb_top__DOT__addr = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 13819878391366749430ull);
    vlSelf->tb_top__DOT__clk = 0;
    vlSelf->tb_top__DOT__rst = 0;
    vlSelf->tb_top__DOT__write__Vstatic__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6552657026071039089ull);
    vlSelf->tb_top__DOT__write__Vstatic__a = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 16659271707986742701ull);
    vlSelf->tb_top__DOT__read__Vstatic__a = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 1454257061287990569ull);
    vlSelf->tb_top__DOT__DUT__DOT__slave__DOT__rw = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10409402164653162120ull);
    vlSelf->tb_top__DOT__DUT__DOT__slave__DOT__state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7540667442219816062ull);
    vlSelf->tb_top__DOT__DUT__DOT__slave__DOT__nxt_state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 9101955563617751866ull);
    vlSelf->tb_top__DOT__DUT__DOT__slave__DOT__addr_count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6672698373587796647ull);
    vlSelf->tb_top__DOT__DUT__DOT__slave__DOT__data_count = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 9668534799053575381ull);
    vlSelf->tb_top__DOT__DUT__DOT__slave__DOT__addr_reg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9525910759274408299ull);
    vlSelf->tb_top__DOT__DUT__DOT__slave__DOT__data_reg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3909178370331315102ull);
    vlSelf->tb_top__DOT__DUT__DOT__slave__DOT__shift_reg = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18002727263199899770ull);
    vlSelf->tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q = 0;
    vlSelf->tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2 = 0;
    vlSelf->tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT__s1__DOT__q1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16974718298812925587ull);
    vlSelf->tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__sync = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 5655683442511554379ull);
    vlSelf->tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q = 0;
    vlSelf->tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q2 = 0;
    vlSelf->tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__s1__DOT__q1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12336124391508616350ull);
    vlSelf->tb_top__DOT__DUT__DOT__master__DOT__addr_frame = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5819654637003334064ull);
    vlSelf->tb_top__DOT__DUT__DOT__master__DOT__s_data = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10842375756096580985ull);
    vlSelf->tb_top__DOT__DUT__DOT__master__DOT__SCL_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3461082191726073470ull);
    vlSelf->tb_top__DOT__DUT__DOT__master__DOT____Vcellout__clk_div__SCL_m = 0;
    vlSelf->tb_top__DOT__DUT__DOT__master__DOT__state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 199041584294906536ull);
    vlSelf->tb_top__DOT__DUT__DOT__master__DOT__nxt_state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 13660017152034722464ull);
    vlSelf->tb_top__DOT__DUT__DOT__master__DOT__addr_count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 15785184755655204929ull);
    vlSelf->tb_top__DOT__DUT__DOT__master__DOT__data_count = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 17950032638918941696ull);
    vlSelf->tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17964538920927639957ull);
    vlSelf->tb_top__DOT__DUT__DOT__master__DOT__det__DOT____Vcellout__s1__q = 0;
    vlSelf->tb_top__DOT__DUT__DOT__master__DOT__det__DOT____Vcellout__s1__q2 = 0;
    vlSelf->tb_top__DOT__DUT__DOT__master__DOT__det__DOT__s1__DOT__q1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17829026625924148991ull);
    vlSelf->tb_top__DOT__DUT__DOT__master__DOT__clk_div__DOT__count = VL_SCOPED_RAND_RESET_I(13, __VscopeHash, 5319690180634182158ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__tb_top__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr_hf30a522d__1 = 0;
    vlSelf->__Vtrigprevexpr_hf314c3c0__1 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
