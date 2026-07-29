// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtb_top__Syms.h"


void Vtb_top___024root__trace_chg_0_sub_0(Vtb_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root__trace_chg_0\n"); );
    // Body
    Vtb_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_top___024root*>(voidSelf);
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtb_top___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_top___024root__trace_chg_0_sub_0(Vtb_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root__trace_chg_0_sub_0\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_top__DOT__start));
        bufp->chgBit(oldp+1,(vlSelfRef.tb_top__DOT__rw));
        bufp->chgCData(oldp+2,(vlSelfRef.tb_top__DOT__data),8);
        bufp->chgCData(oldp+3,(vlSelfRef.tb_top__DOT__addr),7);
        bufp->chgBit(oldp+4,(vlSelfRef.tb_top__DOT__rst));
        bufp->chgCData(oldp+5,(vlSelfRef.tb_top__DOT__write__Vstatic__d),8);
        bufp->chgCData(oldp+6,(vlSelfRef.tb_top__DOT__write__Vstatic__a),7);
        bufp->chgCData(oldp+7,(vlSelfRef.tb_top__DOT__read__Vstatic__a),7);
        bufp->chgBit(oldp+8,(vlSelfRef.tb_top__DOT__rst));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U]))) {
        bufp->chgCData(oldp+9,(vlSelfRef.tb_top__DOT__out_data),8);
        bufp->chgCData(oldp+10,(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__addr_frame),8);
        bufp->chgCData(oldp+11,(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__s_data),8);
        bufp->chgBit(oldp+12,(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__SCL_en));
        bufp->chgBit(oldp+13,((1U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync))));
        bufp->chgBit(oldp+14,((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync))));
        bufp->chgCData(oldp+15,(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state),3);
        bufp->chgCData(oldp+16,(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__addr_count),4);
        bufp->chgCData(oldp+17,(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__data_count),3);
        bufp->chgBit(oldp+18,(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT____Vcellout__clk_div__SCL_m));
        bufp->chgSData(oldp+19,(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__clk_div__DOT__count),13);
        bufp->chgBit(oldp+20,(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT____Vcellout__s1__q2));
        bufp->chgCData(oldp+21,(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync),2);
        bufp->chgBit(oldp+22,(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT____Vcellout__s1__q));
        bufp->chgBit(oldp+23,(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__s1__DOT__q1));
        bufp->chgBit(oldp+24,(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2));
        bufp->chgBit(oldp+25,(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__rw));
        bufp->chgBit(oldp+26,((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__sync))));
        bufp->chgBit(oldp+27,((1U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__sync))));
        bufp->chgBit(oldp+28,((2U == (((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q) 
                                       << 1U) | (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2)))));
        bufp->chgBit(oldp+29,((1U == (((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q) 
                                       << 1U) | (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2)))));
        bufp->chgBit(oldp+30,(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q2));
        bufp->chgBit(oldp+31,(((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q2) 
                               & (2U == (((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q) 
                                          << 1U) | (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2))))));
        bufp->chgBit(oldp+32,(((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q2) 
                               & (1U == (((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q) 
                                          << 1U) | (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2))))));
        bufp->chgCData(oldp+33,(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state),3);
        bufp->chgCData(oldp+34,(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__nxt_state),3);
        bufp->chgCData(oldp+35,(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__addr_count),4);
        bufp->chgCData(oldp+36,(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__data_count),3);
        bufp->chgCData(oldp+37,(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__addr_reg),8);
        bufp->chgCData(oldp+38,(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__data_reg),8);
        bufp->chgCData(oldp+39,(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__shift_reg),8);
        bufp->chgCData(oldp+40,(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__sync),2);
        bufp->chgBit(oldp+41,(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q));
        bufp->chgBit(oldp+42,(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__s1__DOT__q1));
        bufp->chgCData(oldp+43,((((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q) 
                                  << 1U) | (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2))),2);
        bufp->chgBit(oldp+44,(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q));
        bufp->chgBit(oldp+45,(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT__s1__DOT__q1));
        bufp->chgBit(oldp+46,(((2U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state)) 
                               & ((4U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state)) 
                                  & ((5U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state)) 
                                     | ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__data_reg) 
                                        >> 7U))))));
    }
    bufp->chgBit(oldp+47,(vlSelfRef.tb_top__DOT__clk));
    bufp->chgCData(oldp+48,(vlSelfRef.tb_top__DOT__check__Vstatic__d),8);
    bufp->chgCData(oldp+49,(vlSelfRef.tb_top__DOT__check__Vstatic__a),7);
    bufp->chgCData(oldp+50,(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__nxt_state),3);
    bufp->chgBit(oldp+51,(vlSelfRef.tb_top__DOT__clk));
    bufp->chgBit(oldp+52,(vlSymsp->TOP__tb_top__DOT__DUT__DOT__i2c_bus.SDA));
    bufp->chgBit(oldp+53,((1U & ((4U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))
                                  ? ((2U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))
                                      ? ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT____Vcellout__clk_div__SCL_m) 
                                         | (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))
                                      : ((1U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))
                                          ? (~ (IData)(vlSelfRef.tb_top__DOT__rw))
                                          : ((IData)(vlSelfRef.tb_top__DOT__rw) 
                                             | ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__s_data) 
                                                >> 7U))))
                                  : ((2U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))
                                      ? ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state) 
                                         | ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__addr_frame) 
                                            >> 7U))
                                      : (~ (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state)))))));
}

void Vtb_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root__trace_cleanup\n"); );
    // Body
    Vtb_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_top___024root*>(voidSelf);
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
