// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_top.h for the primary calling header

#include "Vtb_top__pch.h"

void Vtb_top_i2c_sig___act_comb__TOP__tb_top__DOT__DUT__DOT__i2c_bus__0(Vtb_top_i2c_sig* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtb_top_i2c_sig___act_comb__TOP__tb_top__DOT__DUT__DOT__i2c_bus__0\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.SDA = (((4U & (IData)(vlSymsp->TOP.tb_top__DOT__DUT__DOT__master__DOT__state))
                       ? ((2U & (IData)(vlSymsp->TOP.tb_top__DOT__DUT__DOT__master__DOT__state))
                           ? ((IData)(vlSymsp->TOP.tb_top__DOT__DUT__DOT__master__DOT____Vcellout__clk_div__SCL_m) 
                              | (IData)(vlSymsp->TOP.tb_top__DOT__DUT__DOT__master__DOT__state))
                           : ((1U & (IData)(vlSymsp->TOP.tb_top__DOT__DUT__DOT__master__DOT__state))
                               ? (~ (IData)(vlSymsp->TOP.tb_top__DOT__rw))
                               : ((IData)(vlSymsp->TOP.tb_top__DOT__rw) 
                                  | ((IData)(vlSymsp->TOP.tb_top__DOT__DUT__DOT__master__DOT__s_data) 
                                     >> 7U)))) : ((2U 
                                                   & (IData)(vlSymsp->TOP.tb_top__DOT__DUT__DOT__master__DOT__state))
                                                   ? 
                                                  ((IData)(vlSymsp->TOP.tb_top__DOT__DUT__DOT__master__DOT__state) 
                                                   | ((IData)(vlSymsp->TOP.tb_top__DOT__DUT__DOT__master__DOT__addr_frame) 
                                                      >> 7U))
                                                   : 
                                                  (~ (IData)(vlSymsp->TOP.tb_top__DOT__DUT__DOT__master__DOT__state)))) 
                     & ((2U != (IData)(vlSymsp->TOP.tb_top__DOT__DUT__DOT__slave__DOT__state)) 
                        & ((4U != (IData)(vlSymsp->TOP.tb_top__DOT__DUT__DOT__slave__DOT__state)) 
                           & ((5U != (IData)(vlSymsp->TOP.tb_top__DOT__DUT__DOT__slave__DOT__state)) 
                              | ((IData)(vlSymsp->TOP.tb_top__DOT__DUT__DOT__slave__DOT__data_reg) 
                                 >> 7U)))));
}
