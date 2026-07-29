// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_top.h for the primary calling header

#include "Vtb_top__pch.h"

void Vtb_top___024root::__VnoInFunc_tb_top__DOT____VStdrand_h59777c21__0(Vtb_top__Syms* __restrict vlSymsp, CData/*7:0*/ &__Varg1, IData/*31:0*/ &__VStdrand_h59777c21__0__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root::__VnoInFunc_tb_top__DOT____VStdrand_h59777c21__0\n"); );
    // Body
    __VStdrand_h59777c21__0__Vfuncrtn = 1U;
    __VStdrand_h59777c21__0__Vfuncrtn = (1U & this->stdrand.basicStdRandomization(__Varg1, 8ULL));
}

VlCoroutine Vtb_top___024root___eval_initial__TOP__Vtiming__0(Vtb_top___024root* vlSelf);
VlCoroutine Vtb_top___024root___eval_initial__TOP__Vtiming__1(Vtb_top___024root* vlSelf);

void Vtb_top___024root___eval_initial(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_initial\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_top___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vtb_top___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

VlCoroutine Vtb_top___024root___eval_initial__TOP__Vtiming__0(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (true) {
        co_await vlSelfRef.__VdlySched.delay(0x0000000000001388ULL, 
                                             nullptr, 
                                             "testbench/tb_top.sv", 
                                             22);
        vlSelfRef.tb_top__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb_top__DOT__clk)));
    }
    co_return;
}

void Vtb_top___024root____VbeforeTrig_ha2929876__0(Vtb_top___024root* vlSelf, const char* __VeventDescription);
void Vtb_top___024root____VbeforeTrig_h72bca950__0(Vtb_top___024root* vlSelf, const char* __VeventDescription);
void Vtb_top___024root____VbeforeTrig_h732217d5__0(Vtb_top___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_top___024root___eval_initial__TOP__Vtiming__1(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vtask_tb_top__DOT____VStdrand_h59777c21__0__1__Vfuncout;
    __Vtask_tb_top__DOT____VStdrand_h59777c21__0__1__Vfuncout = 0;
    CData/*7:0*/ __Vtask_tb_top__DOT__write__2__d;
    __Vtask_tb_top__DOT__write__2__d = 0;
    CData/*6:0*/ __Vtask_tb_top__DOT__write__2__a;
    __Vtask_tb_top__DOT__write__2__a = 0;
    CData/*6:0*/ __Vtask_tb_top__DOT__read__3__a;
    __Vtask_tb_top__DOT__read__3__a = 0;
    IData/*31:0*/ __Vtask_tb_top__DOT____VStdrand_h59777c21__0__5__Vfuncout;
    __Vtask_tb_top__DOT____VStdrand_h59777c21__0__5__Vfuncout = 0;
    CData/*7:0*/ __Vtask_tb_top__DOT__write__6__d;
    __Vtask_tb_top__DOT__write__6__d = 0;
    CData/*6:0*/ __Vtask_tb_top__DOT__write__6__a;
    __Vtask_tb_top__DOT__write__6__a = 0;
    CData/*6:0*/ __Vtask_tb_top__DOT__read__7__a;
    __Vtask_tb_top__DOT__read__7__a = 0;
    IData/*31:0*/ __Vtask_tb_top__DOT____VStdrand_h59777c21__0__9__Vfuncout;
    __Vtask_tb_top__DOT____VStdrand_h59777c21__0__9__Vfuncout = 0;
    CData/*7:0*/ __Vtask_tb_top__DOT__write__10__d;
    __Vtask_tb_top__DOT__write__10__d = 0;
    CData/*6:0*/ __Vtask_tb_top__DOT__write__10__a;
    __Vtask_tb_top__DOT__write__10__a = 0;
    CData/*6:0*/ __Vtask_tb_top__DOT__read__11__a;
    __Vtask_tb_top__DOT__read__11__a = 0;
    // Body
    vlSelfRef.tb_top__DOT__rst = 1U;
    vlSymsp->_vm_contextp__->dumpfile("image.vcd"s);
    vlSymsp->_traceDumpOpen();
    Vtb_top___024root____VbeforeTrig_ha2929876__0(vlSelf, 
                                                  "@(negedge tb_top.clk)");
    co_await vlSelfRef.__VtrigSched_ha2929876__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_top.clk)", 
                                                         "testbench/tb_top.sv", 
                                                         75);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_top__DOT__rst = 0U;
    vlSelfRef.tb_top__DOT__check__Vstatic__a = 0x0fU;
    vlSelfRef.__VnoInFunc_tb_top__DOT____VStdrand_h59777c21__0(vlSymsp, vlSelfRef.tb_top__DOT__check__Vstatic__d, __Vtask_tb_top__DOT____VStdrand_h59777c21__0__1__Vfuncout);
    __Vtask_tb_top__DOT__write__2__a = vlSelfRef.tb_top__DOT__check__Vstatic__a;
    __Vtask_tb_top__DOT__write__2__d = vlSelfRef.tb_top__DOT__check__Vstatic__d;
    vlSelfRef.tb_top__DOT__write__Vstatic__d = __Vtask_tb_top__DOT__write__2__d;
    vlSelfRef.tb_top__DOT__write__Vstatic__a = __Vtask_tb_top__DOT__write__2__a;
    VL_WRITEF_NX("========================= WRITING =========================",0);
    vlSelfRef.tb_top__DOT__data = vlSelfRef.tb_top__DOT__write__Vstatic__d;
    vlSelfRef.tb_top__DOT__addr = vlSelfRef.tb_top__DOT__write__Vstatic__a;
    vlSelfRef.tb_top__DOT__rw = 0U;
    vlSelfRef.tb_top__DOT__start = 1U;
    while ((1U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
        Vtb_top___024root____VbeforeTrig_h72bca950__0(vlSelf, 
                                                      "@( (3'h1 == tb_top.DUT.master.state))");
        co_await vlSelfRef.__VtrigSched_h72bca950__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (3'h1 == tb_top.DUT.master.state))", 
                                                             "testbench/tb_top.sv", 
                                                             36);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "testbench/tb_top.sv", 
                                         37);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_top__DOT__start = 0U;
    while ((0U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
        Vtb_top___024root____VbeforeTrig_h732217d5__0(vlSelf, 
                                                      "@( (3'h0 == tb_top.DUT.master.state))");
        co_await vlSelfRef.__VtrigSched_h732217d5__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (3'h0 == tb_top.DUT.master.state))", 
                                                             "testbench/tb_top.sv", 
                                                             39);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    VL_WRITEF_NX("\n wrote data: %b to slave\n",1, '#',8,vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__data_reg);
    __Vtask_tb_top__DOT__read__3__a = vlSelfRef.tb_top__DOT__check__Vstatic__a;
    vlSelfRef.tb_top__DOT__read__Vstatic__a = __Vtask_tb_top__DOT__read__3__a;
    VL_WRITEF_NX("========================= READING =========================",0);
    vlSelfRef.tb_top__DOT__addr = vlSelfRef.tb_top__DOT__read__Vstatic__a;
    vlSelfRef.tb_top__DOT__rw = 1U;
    vlSelfRef.tb_top__DOT__start = 1U;
    while ((1U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
        Vtb_top___024root____VbeforeTrig_h72bca950__0(vlSelf, 
                                                      "@( (3'h1 == tb_top.DUT.master.state))");
        co_await vlSelfRef.__VtrigSched_h72bca950__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (3'h1 == tb_top.DUT.master.state))", 
                                                             "testbench/tb_top.sv", 
                                                             53);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    vlSelfRef.tb_top__DOT__start = 0U;
    while ((0U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
        Vtb_top___024root____VbeforeTrig_h732217d5__0(vlSelf, 
                                                      "@( (3'h0 == tb_top.DUT.master.state))");
        co_await vlSelfRef.__VtrigSched_h732217d5__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (3'h0 == tb_top.DUT.master.state))", 
                                                             "testbench/tb_top.sv", 
                                                             55);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    VL_WRITEF_NX("\n output from slave to master = %b\n",1
                 , '#',8,vlSelfRef.tb_top__DOT__out_data);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000004e20ULL, 
                                         nullptr, "testbench/tb_top.sv", 
                                         66);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_top__DOT__check__Vstatic__a = 0x0fU;
    vlSelfRef.__VnoInFunc_tb_top__DOT____VStdrand_h59777c21__0(vlSymsp, vlSelfRef.tb_top__DOT__check__Vstatic__d, __Vtask_tb_top__DOT____VStdrand_h59777c21__0__5__Vfuncout);
    __Vtask_tb_top__DOT__write__6__a = vlSelfRef.tb_top__DOT__check__Vstatic__a;
    __Vtask_tb_top__DOT__write__6__d = vlSelfRef.tb_top__DOT__check__Vstatic__d;
    vlSelfRef.tb_top__DOT__write__Vstatic__d = __Vtask_tb_top__DOT__write__6__d;
    vlSelfRef.tb_top__DOT__write__Vstatic__a = __Vtask_tb_top__DOT__write__6__a;
    VL_WRITEF_NX("========================= WRITING =========================",0);
    vlSelfRef.tb_top__DOT__data = vlSelfRef.tb_top__DOT__write__Vstatic__d;
    vlSelfRef.tb_top__DOT__addr = vlSelfRef.tb_top__DOT__write__Vstatic__a;
    vlSelfRef.tb_top__DOT__rw = 0U;
    vlSelfRef.tb_top__DOT__start = 1U;
    while ((1U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
        Vtb_top___024root____VbeforeTrig_h72bca950__0(vlSelf, 
                                                      "@( (3'h1 == tb_top.DUT.master.state))");
        co_await vlSelfRef.__VtrigSched_h72bca950__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (3'h1 == tb_top.DUT.master.state))", 
                                                             "testbench/tb_top.sv", 
                                                             36);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "testbench/tb_top.sv", 
                                         37);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_top__DOT__start = 0U;
    while ((0U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
        Vtb_top___024root____VbeforeTrig_h732217d5__0(vlSelf, 
                                                      "@( (3'h0 == tb_top.DUT.master.state))");
        co_await vlSelfRef.__VtrigSched_h732217d5__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (3'h0 == tb_top.DUT.master.state))", 
                                                             "testbench/tb_top.sv", 
                                                             39);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    VL_WRITEF_NX("\n wrote data: %b to slave\n",1, '#',8,vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__data_reg);
    __Vtask_tb_top__DOT__read__7__a = vlSelfRef.tb_top__DOT__check__Vstatic__a;
    vlSelfRef.tb_top__DOT__read__Vstatic__a = __Vtask_tb_top__DOT__read__7__a;
    VL_WRITEF_NX("========================= READING =========================",0);
    vlSelfRef.tb_top__DOT__addr = vlSelfRef.tb_top__DOT__read__Vstatic__a;
    vlSelfRef.tb_top__DOT__rw = 1U;
    vlSelfRef.tb_top__DOT__start = 1U;
    while ((1U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
        Vtb_top___024root____VbeforeTrig_h72bca950__0(vlSelf, 
                                                      "@( (3'h1 == tb_top.DUT.master.state))");
        co_await vlSelfRef.__VtrigSched_h72bca950__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (3'h1 == tb_top.DUT.master.state))", 
                                                             "testbench/tb_top.sv", 
                                                             53);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    vlSelfRef.tb_top__DOT__start = 0U;
    while ((0U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
        Vtb_top___024root____VbeforeTrig_h732217d5__0(vlSelf, 
                                                      "@( (3'h0 == tb_top.DUT.master.state))");
        co_await vlSelfRef.__VtrigSched_h732217d5__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (3'h0 == tb_top.DUT.master.state))", 
                                                             "testbench/tb_top.sv", 
                                                             55);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    VL_WRITEF_NX("\n output from slave to master = %b\n",1
                 , '#',8,vlSelfRef.tb_top__DOT__out_data);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000004e20ULL, 
                                         nullptr, "testbench/tb_top.sv", 
                                         66);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_top__DOT__check__Vstatic__a = 0x0fU;
    vlSelfRef.__VnoInFunc_tb_top__DOT____VStdrand_h59777c21__0(vlSymsp, vlSelfRef.tb_top__DOT__check__Vstatic__d, __Vtask_tb_top__DOT____VStdrand_h59777c21__0__9__Vfuncout);
    __Vtask_tb_top__DOT__write__10__a = vlSelfRef.tb_top__DOT__check__Vstatic__a;
    __Vtask_tb_top__DOT__write__10__d = vlSelfRef.tb_top__DOT__check__Vstatic__d;
    vlSelfRef.tb_top__DOT__write__Vstatic__d = __Vtask_tb_top__DOT__write__10__d;
    vlSelfRef.tb_top__DOT__write__Vstatic__a = __Vtask_tb_top__DOT__write__10__a;
    VL_WRITEF_NX("========================= WRITING =========================",0);
    vlSelfRef.tb_top__DOT__data = vlSelfRef.tb_top__DOT__write__Vstatic__d;
    vlSelfRef.tb_top__DOT__addr = vlSelfRef.tb_top__DOT__write__Vstatic__a;
    vlSelfRef.tb_top__DOT__rw = 0U;
    vlSelfRef.tb_top__DOT__start = 1U;
    while ((1U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
        Vtb_top___024root____VbeforeTrig_h72bca950__0(vlSelf, 
                                                      "@( (3'h1 == tb_top.DUT.master.state))");
        co_await vlSelfRef.__VtrigSched_h72bca950__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (3'h1 == tb_top.DUT.master.state))", 
                                                             "testbench/tb_top.sv", 
                                                             36);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    co_await vlSelfRef.__VdlySched.delay(0x00000000000003e8ULL, 
                                         nullptr, "testbench/tb_top.sv", 
                                         37);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_top__DOT__start = 0U;
    while ((0U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
        Vtb_top___024root____VbeforeTrig_h732217d5__0(vlSelf, 
                                                      "@( (3'h0 == tb_top.DUT.master.state))");
        co_await vlSelfRef.__VtrigSched_h732217d5__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (3'h0 == tb_top.DUT.master.state))", 
                                                             "testbench/tb_top.sv", 
                                                             39);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    VL_WRITEF_NX("\n wrote data: %b to slave\n",1, '#',8,vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__data_reg);
    __Vtask_tb_top__DOT__read__11__a = vlSelfRef.tb_top__DOT__check__Vstatic__a;
    vlSelfRef.tb_top__DOT__read__Vstatic__a = __Vtask_tb_top__DOT__read__11__a;
    VL_WRITEF_NX("========================= READING =========================",0);
    vlSelfRef.tb_top__DOT__addr = vlSelfRef.tb_top__DOT__read__Vstatic__a;
    vlSelfRef.tb_top__DOT__rw = 1U;
    vlSelfRef.tb_top__DOT__start = 1U;
    while ((1U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
        Vtb_top___024root____VbeforeTrig_h72bca950__0(vlSelf, 
                                                      "@( (3'h1 == tb_top.DUT.master.state))");
        co_await vlSelfRef.__VtrigSched_h72bca950__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (3'h1 == tb_top.DUT.master.state))", 
                                                             "testbench/tb_top.sv", 
                                                             53);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    vlSelfRef.tb_top__DOT__start = 0U;
    while ((0U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
        Vtb_top___024root____VbeforeTrig_h732217d5__0(vlSelf, 
                                                      "@( (3'h0 == tb_top.DUT.master.state))");
        co_await vlSelfRef.__VtrigSched_h732217d5__0.trigger(1U, 
                                                             nullptr, 
                                                             "@( (3'h0 == tb_top.DUT.master.state))", 
                                                             "testbench/tb_top.sv", 
                                                             55);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    VL_WRITEF_NX("\n output from slave to master = %b\n",1
                 , '#',8,vlSelfRef.tb_top__DOT__out_data);
    co_await vlSelfRef.__VdlySched.delay(0x0000000000004e20ULL, 
                                         nullptr, "testbench/tb_top.sv", 
                                         66);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_FINISH_MT("testbench/tb_top.sv", 80, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    co_return;
}

bool Vtb_top___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___trigger_anySet__act\n"); );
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

void Vtb_top___024root___act_comb__TOP__0(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___act_comb__TOP__0\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__nxt_state 
        = vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state;
    if ((4U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
        if ((2U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
            if ((1U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
                vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__nxt_state = 0U;
            } else if ((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync))) {
                vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__nxt_state = 0U;
            }
        } else if ((1U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
            if ((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync))) {
                vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__nxt_state 
                    = ((IData)(vlSelfRef.tb_top__DOT__start)
                        ? 1U : 6U);
            }
        } else {
            vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__nxt_state 
                = (((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync)) 
                    & (7U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__data_count)))
                    ? 5U : 4U);
        }
    } else if ((2U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
        if ((1U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
            if ((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync))) {
                vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__nxt_state 
                    = ((IData)(vlSymsp->TOP__tb_top__DOT__DUT__DOT__i2c_bus.SDA)
                        ? 6U : 4U);
            }
        } else if (((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync)) 
                    & (7U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__addr_count)))) {
            vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__nxt_state = 3U;
        } else if ((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync))) {
            vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__nxt_state = 2U;
        }
    } else {
        vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__nxt_state 
            = ((1U & (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))
                ? ((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync))
                    ? 2U : 1U) : ((IData)(vlSelfRef.tb_top__DOT__start)
                                   ? 1U : 0U));
    }
}

void Vtb_top___024root___nba_sequent__TOP__0(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___nba_sequent__TOP__0\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*3:0*/ __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__addr_count;
    __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__addr_count = 0;
    CData/*3:0*/ __VdlyMask__tb_top__DOT__DUT__DOT__slave__DOT__addr_count;
    __VdlyMask__tb_top__DOT__DUT__DOT__slave__DOT__addr_count = 0;
    CData/*2:0*/ __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__data_count;
    __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__data_count = 0;
    CData/*2:0*/ __VdlyMask__tb_top__DOT__DUT__DOT__slave__DOT__data_count;
    __VdlyMask__tb_top__DOT__DUT__DOT__slave__DOT__data_count = 0;
    CData/*7:0*/ __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__addr_reg;
    __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__addr_reg = 0;
    CData/*7:0*/ __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__data_reg;
    __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__data_reg = 0;
    CData/*7:0*/ __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__shift_reg;
    __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__shift_reg = 0;
    CData/*3:0*/ __Vdly__tb_top__DOT__DUT__DOT__master__DOT__addr_count;
    __Vdly__tb_top__DOT__DUT__DOT__master__DOT__addr_count = 0;
    CData/*3:0*/ __VdlyMask__tb_top__DOT__DUT__DOT__master__DOT__addr_count;
    __VdlyMask__tb_top__DOT__DUT__DOT__master__DOT__addr_count = 0;
    CData/*2:0*/ __Vdly__tb_top__DOT__DUT__DOT__master__DOT__data_count;
    __Vdly__tb_top__DOT__DUT__DOT__master__DOT__data_count = 0;
    CData/*2:0*/ __VdlyMask__tb_top__DOT__DUT__DOT__master__DOT__data_count;
    __VdlyMask__tb_top__DOT__DUT__DOT__master__DOT__data_count = 0;
    CData/*7:0*/ __Vdly__tb_top__DOT__out_data;
    __Vdly__tb_top__DOT__out_data = 0;
    CData/*7:0*/ __Vdly__tb_top__DOT__DUT__DOT__master__DOT__s_data;
    __Vdly__tb_top__DOT__DUT__DOT__master__DOT__s_data = 0;
    CData/*7:0*/ __Vdly__tb_top__DOT__DUT__DOT__master__DOT__addr_frame;
    __Vdly__tb_top__DOT__DUT__DOT__master__DOT__addr_frame = 0;
    SData/*12:0*/ __Vdly__tb_top__DOT__DUT__DOT__master__DOT__clk_div__DOT__count;
    __Vdly__tb_top__DOT__DUT__DOT__master__DOT__clk_div__DOT__count = 0;
    CData/*0:0*/ __Vdly__tb_top__DOT__DUT__DOT__master__DOT____Vcellout__clk_div__SCL_m;
    __Vdly__tb_top__DOT__DUT__DOT__master__DOT____Vcellout__clk_div__SCL_m = 0;
    // Body
    __Vdly__tb_top__DOT__DUT__DOT__master__DOT__clk_div__DOT__count 
        = vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__clk_div__DOT__count;
    __Vdly__tb_top__DOT__DUT__DOT__master__DOT____Vcellout__clk_div__SCL_m 
        = vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT____Vcellout__clk_div__SCL_m;
    __Vdly__tb_top__DOT__out_data = vlSelfRef.tb_top__DOT__out_data;
    __Vdly__tb_top__DOT__DUT__DOT__master__DOT__addr_frame 
        = vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__addr_frame;
    __Vdly__tb_top__DOT__DUT__DOT__master__DOT__s_data 
        = vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__s_data;
    __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__addr_reg 
        = vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__addr_reg;
    __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__shift_reg 
        = vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__shift_reg;
    __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__data_reg 
        = vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__data_reg;
    if ((1U & (~ (IData)(vlSelfRef.tb_top__DOT__rst)))) {
        if ((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync))) {
            if ((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
                vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__addr_count 
                    = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__addr_count)));
            }
            if ((2U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
                if ((4U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
                    vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__data_count 
                        = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__data_count)));
                }
            }
        }
        if ((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__sync))) {
            if ((1U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state))) {
                vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__addr_count 
                    = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__addr_count)));
            }
            if ((1U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state))) {
                if (((3U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state)) 
                     | (5U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state)))) {
                    vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__data_count 
                        = (7U & ((IData)(1U) + (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__data_count)));
                }
            }
        }
    }
    if (vlSelfRef.tb_top__DOT__rst) {
        __Vdly__tb_top__DOT__DUT__DOT__master__DOT__addr_count = 0U;
        __VdlyMask__tb_top__DOT__DUT__DOT__master__DOT__addr_count = 0x0fU;
        __Vdly__tb_top__DOT__DUT__DOT__master__DOT__data_count = 0U;
        __VdlyMask__tb_top__DOT__DUT__DOT__master__DOT__data_count = 7U;
        __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__addr_count = 0U;
        __VdlyMask__tb_top__DOT__DUT__DOT__slave__DOT__addr_count = 0x0fU;
        __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__data_count = 0U;
        __VdlyMask__tb_top__DOT__DUT__DOT__slave__DOT__data_count = 7U;
        __Vdly__tb_top__DOT__out_data = 0U;
        __Vdly__tb_top__DOT__DUT__DOT__master__DOT__addr_frame = 0U;
        __Vdly__tb_top__DOT__DUT__DOT__master__DOT__s_data = 0U;
        __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__addr_reg = 0U;
        __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__data_reg = 0U;
        __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__shift_reg = 0U;
        vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__rw = 0U;
        vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state = 0U;
        vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state = 0U;
    } else {
        if ((2U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
            __Vdly__tb_top__DOT__DUT__DOT__master__DOT__addr_count = 0U;
            __VdlyMask__tb_top__DOT__DUT__DOT__master__DOT__addr_count = 0x0fU;
        }
        if ((0U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
            __Vdly__tb_top__DOT__DUT__DOT__master__DOT__data_count = 0U;
            __VdlyMask__tb_top__DOT__DUT__DOT__master__DOT__data_count = 7U;
        }
        if ((4U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
            __Vdly__tb_top__DOT__DUT__DOT__master__DOT__data_count = 0U;
            __VdlyMask__tb_top__DOT__DUT__DOT__master__DOT__data_count = 7U;
        }
        if ((1U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state))) {
            __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__addr_count = 0U;
            __VdlyMask__tb_top__DOT__DUT__DOT__slave__DOT__addr_count = 0x0fU;
        }
        if (((3U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state)) 
             & (5U != (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state)))) {
            __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__data_count = 0U;
            __VdlyMask__tb_top__DOT__DUT__DOT__slave__DOT__data_count = 7U;
        }
        if ((((IData)(vlSelfRef.tb_top__DOT__rw) & 
              (4U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) 
             & (1U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync)))) {
            __Vdly__tb_top__DOT__out_data = ((0x000000feU 
                                              & ((IData)(vlSelfRef.tb_top__DOT__out_data) 
                                                 << 1U)) 
                                             | (IData)(vlSymsp->TOP__tb_top__DOT__DUT__DOT__i2c_bus.SDA));
        }
        if ((1U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) {
            __Vdly__tb_top__DOT__DUT__DOT__master__DOT__addr_frame 
                = (((IData)(vlSelfRef.tb_top__DOT__addr) 
                    << 1U) | (IData)(vlSelfRef.tb_top__DOT__rw));
        } else if (((2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state)) 
                    & (2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync)))) {
            __Vdly__tb_top__DOT__DUT__DOT__master__DOT__addr_frame 
                = (0x000000feU & ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__addr_frame) 
                                  << 1U));
        }
        if ((((~ (IData)(vlSelfRef.tb_top__DOT__rw)) 
              & (3U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) 
             & (2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync)))) {
            __Vdly__tb_top__DOT__DUT__DOT__master__DOT__s_data 
                = vlSelfRef.tb_top__DOT__data;
        } else if (((((~ (IData)(vlSelfRef.tb_top__DOT__rw)) 
                      & (7U > (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__data_count))) 
                     & (4U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state))) 
                    & (2U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync)))) {
            __Vdly__tb_top__DOT__DUT__DOT__master__DOT__s_data 
                = (0x000000feU & ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__s_data) 
                                  << 1U));
        }
        if ((1U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__sync))) {
            if ((1U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state))) {
                __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__addr_reg 
                    = ((0x000000feU & ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__addr_reg) 
                                       << 1U)) | (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2));
            }
            if ((3U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state))) {
                __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__shift_reg 
                    = ((0x000000feU & ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__shift_reg) 
                                       << 1U)) | (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2));
                if ((7U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__data_count))) {
                    __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__data_reg 
                        = ((0x000000feU & ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__shift_reg) 
                                           << 1U)) 
                           | (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2));
                }
            } else if ((5U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state))) {
                __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__data_reg 
                    = (0x000000feU & ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__data_reg) 
                                      << 1U));
            }
        }
        if ((((1U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state)) 
              & (8U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__addr_count))) 
             & (1U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__sync)))) {
            vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__rw 
                = vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2;
        }
        vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state 
            = vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__nxt_state;
        vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__state 
            = vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__nxt_state;
    }
    if ((1U & ((IData)(vlSelfRef.tb_top__DOT__rst) 
               | (~ (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__SCL_en))))) {
        __Vdly__tb_top__DOT__DUT__DOT__master__DOT__clk_div__DOT__count = 0U;
        __Vdly__tb_top__DOT__DUT__DOT__master__DOT____Vcellout__clk_div__SCL_m = 1U;
    } else if ((0x09c3U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__clk_div__DOT__count))) {
        __Vdly__tb_top__DOT__DUT__DOT__master__DOT____Vcellout__clk_div__SCL_m 
            = (1U & (~ (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT____Vcellout__clk_div__SCL_m)));
        __Vdly__tb_top__DOT__DUT__DOT__master__DOT__clk_div__DOT__count = 0U;
    } else {
        __Vdly__tb_top__DOT__DUT__DOT__master__DOT__clk_div__DOT__count 
            = (0x00001fffU & ((IData)(1U) + (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__clk_div__DOT__count)));
    }
    vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__addr_count 
        = (((IData)(__Vdly__tb_top__DOT__DUT__DOT__master__DOT__addr_count) 
            & (IData)(__VdlyMask__tb_top__DOT__DUT__DOT__master__DOT__addr_count)) 
           | ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__addr_count) 
              & (~ (IData)(__VdlyMask__tb_top__DOT__DUT__DOT__master__DOT__addr_count))));
    __VdlyMask__tb_top__DOT__DUT__DOT__master__DOT__addr_count = 0U;
    vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q 
        = ((1U & (~ (IData)(vlSelfRef.tb_top__DOT__rst))) 
           && (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2));
    vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT____Vcellout__s1__q 
        = ((1U & (~ (IData)(vlSelfRef.tb_top__DOT__rst))) 
           && (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT____Vcellout__s1__q2));
    vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q 
        = ((1U & (~ (IData)(vlSelfRef.tb_top__DOT__rst))) 
           && (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q2));
    vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__clk_div__DOT__count 
        = __Vdly__tb_top__DOT__DUT__DOT__master__DOT__clk_div__DOT__count;
    vlSelfRef.tb_top__DOT__out_data = __Vdly__tb_top__DOT__out_data;
    vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__addr_frame 
        = __Vdly__tb_top__DOT__DUT__DOT__master__DOT__addr_frame;
    vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__data_count 
        = (((IData)(__Vdly__tb_top__DOT__DUT__DOT__master__DOT__data_count) 
            & (IData)(__VdlyMask__tb_top__DOT__DUT__DOT__master__DOT__data_count)) 
           | ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__data_count) 
              & (~ (IData)(__VdlyMask__tb_top__DOT__DUT__DOT__master__DOT__data_count))));
    __VdlyMask__tb_top__DOT__DUT__DOT__master__DOT__data_count = 0U;
    vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__s_data 
        = __Vdly__tb_top__DOT__DUT__DOT__master__DOT__s_data;
    vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__addr_reg 
        = __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__addr_reg;
    vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__shift_reg 
        = __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__shift_reg;
    vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__data_count 
        = (((IData)(__Vdly__tb_top__DOT__DUT__DOT__slave__DOT__data_count) 
            & (IData)(__VdlyMask__tb_top__DOT__DUT__DOT__slave__DOT__data_count)) 
           | ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__data_count) 
              & (~ (IData)(__VdlyMask__tb_top__DOT__DUT__DOT__slave__DOT__data_count))));
    __VdlyMask__tb_top__DOT__DUT__DOT__slave__DOT__data_count = 0U;
    vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__data_reg 
        = __Vdly__tb_top__DOT__DUT__DOT__slave__DOT__data_reg;
    vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__addr_count 
        = (((IData)(__Vdly__tb_top__DOT__DUT__DOT__slave__DOT__addr_count) 
            & (IData)(__VdlyMask__tb_top__DOT__DUT__DOT__slave__DOT__addr_count)) 
           | ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__addr_count) 
              & (~ (IData)(__VdlyMask__tb_top__DOT__DUT__DOT__slave__DOT__addr_count))));
    __VdlyMask__tb_top__DOT__DUT__DOT__slave__DOT__addr_count = 0U;
    vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT____Vcellout__s1__q2 
        = ((1U & (~ (IData)(vlSelfRef.tb_top__DOT__rst))) 
           && (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__s1__DOT__q1));
    vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q2 
        = ((1U & (~ (IData)(vlSelfRef.tb_top__DOT__rst))) 
           && (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__s1__DOT__q1));
    vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2 
        = ((1U & (~ (IData)(vlSelfRef.tb_top__DOT__rst))) 
           && (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT__s1__DOT__q1));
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
    vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__det__DOT__s1__DOT__q1 
        = ((1U & (~ (IData)(vlSelfRef.tb_top__DOT__rst))) 
           && (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT____Vcellout__clk_div__SCL_m));
    vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__sync 
        = (((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q) 
            << 1U) | (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q2));
    vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__s1__DOT__q1 
        = ((1U & (~ (IData)(vlSelfRef.tb_top__DOT__rst))) 
           && (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT____Vcellout__clk_div__SCL_m));
    vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT__s1__DOT__q1 
        = ((1U & (~ (IData)(vlSelfRef.tb_top__DOT__rst))) 
           && (IData)(vlSymsp->TOP__tb_top__DOT__DUT__DOT__i2c_bus.SDA));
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
                    ? ((0x0fU == (0x0000007fU & ((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__addr_reg) 
                                                 >> 1U)))
                        ? 2U : 0U) : 1U) : (((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q2) 
                                             & (2U 
                                                == 
                                                (((IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q) 
                                                  << 1U) 
                                                 | (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2))))
                                             ? 1U : 0U));
    }
    vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT____Vcellout__clk_div__SCL_m 
        = __Vdly__tb_top__DOT__DUT__DOT__master__DOT____Vcellout__clk_div__SCL_m;
}

void Vtb_top___024root___timing_ready(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___timing_ready\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_ha2929876__0.ready("@(negedge tb_top.clk)");
    }
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h72bca950__0.ready("@( (3'h1 == tb_top.DUT.master.state))");
    }
    if ((0x0000000000000010ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h732217d5__0.ready("@( (3'h0 == tb_top.DUT.master.state))");
    }
}

void Vtb_top___024root___timing_resume(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___timing_resume\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_ha2929876__0.moveToResumeQueue(
                                                          "@(negedge tb_top.clk)");
    vlSelfRef.__VtrigSched_h72bca950__0.moveToResumeQueue(
                                                          "@( (3'h1 == tb_top.DUT.master.state))");
    vlSelfRef.__VtrigSched_h732217d5__0.moveToResumeQueue(
                                                          "@( (3'h0 == tb_top.DUT.master.state))");
    vlSelfRef.__VtrigSched_ha2929876__0.resume("@(negedge tb_top.clk)");
    vlSelfRef.__VtrigSched_h72bca950__0.resume("@( (3'h1 == tb_top.DUT.master.state))");
    vlSelfRef.__VtrigSched_h732217d5__0.resume("@( (3'h0 == tb_top.DUT.master.state))");
    vlSelfRef.__VdynSched.resume();
    if ((2ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_top___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_top___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
void Vtb_top_i2c_sig___act_comb__TOP__tb_top__DOT__DUT__DOT__i2c_bus__0(Vtb_top_i2c_sig* vlSelf);

bool Vtb_top___024root___eval_phase__act(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_phase__act\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        CData/*0:0*/ __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_hf30a522d__0;
        __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_hf30a522d__0 = 0;
        CData/*0:0*/ __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_hf314c3c0__0;
        __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_hf314c3c0__0 = 0;
        __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_hf30a522d__0 
            = (1U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state));
        __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_hf314c3c0__0 
            = (0U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state));
        vlSelfRef.__VactTriggered[0U] = VL_EXTEND_QI(64,8, 
                                                     ((VL_EXTEND_II(4,2, 
                                                                    ((vlSelfRef.__VdynSched.evaluate() 
                                                                      << 1U) 
                                                                     | (__Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_hf314c3c0__0 
                                                                        != (IData)(vlSelfRef.__Vtrigprevexpr_hf314c3c0__1)))) 
                                                       << 4U) 
                                                      | ((((__Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_hf30a522d__0 
                                                            != (IData)(vlSelfRef.__Vtrigprevexpr_hf30a522d__1)) 
                                                           << 3U) 
                                                          | (((~ (IData)(vlSelfRef.tb_top__DOT__clk)) 
                                                              & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_top__DOT__clk__0)) 
                                                             << 2U)) 
                                                         | ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.tb_top__DOT__clk) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_top__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_top__DOT__clk__0 
            = vlSelfRef.tb_top__DOT__clk;
        vlSelfRef.__Vtrigprevexpr_hf30a522d__1 = __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_hf30a522d__0;
        vlSelfRef.__Vtrigprevexpr_hf314c3c0__1 = __Vinline_0__eval_triggers_vec__act___Vtrigprevexpr_hf314c3c0__0;
        vlSelfRef.__VdynSched.doPostUpdates();
    }
    Vtb_top___024root___timing_ready(vlSelf);
    Vtb_top___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_top___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_top___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_top___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_act
            if ((0x000000000000001eULL & vlSelfRef.__VactTriggered[0U])) {
                Vtb_top_i2c_sig___act_comb__TOP__tb_top__DOT__DUT__DOT__i2c_bus__0((&vlSymsp->TOP__tb_top__DOT__DUT__DOT__i2c_bus));
                Vtb_top___024root___act_comb__TOP__0(vlSelf);
            }
        }
    }
    return (__VactExecute);
}

bool Vtb_top___024root___eval_phase__inact(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_phase__inact\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("testbench/tb_top.sv", 14, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_top___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtb_top___024root___eval_phase__nba(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_phase__nba\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_top___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vtb_top___024root___nba_sequent__TOP__0(vlSelf);
                vlSelfRef.__Vm_traceActivity[3U] = 1U;
            }
            if ((0x000000000000001fULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vtb_top_i2c_sig___act_comb__TOP__tb_top__DOT__DUT__DOT__i2c_bus__0((&vlSymsp->TOP__tb_top__DOT__DUT__DOT__i2c_bus));
                Vtb_top___024root___act_comb__TOP__0(vlSelf);
            }
        }
        Vtb_top___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vtb_top___024root___eval(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtb_top___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("testbench/tb_top.sv", 14, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("testbench/tb_top.sv", 14, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vtb_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("testbench/tb_top.sv", 14, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vtb_top___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vtb_top___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vtb_top___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vtb_top___024root____VbeforeTrig_ha2929876__0(Vtb_top___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root____VbeforeTrig_ha2929876__0\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)((((~ (IData)(vlSelfRef.tb_top__DOT__clk)) 
                                   & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_top__DOT__clk__0)) 
                                  << 2U)));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_top__DOT__clk__0 
        = vlSelfRef.tb_top__DOT__clk;
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_ha2929876__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtb_top___024root____VbeforeTrig_h72bca950__0(Vtb_top___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root____VbeforeTrig_h72bca950__0\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    CData/*0:0*/ __Vtrigprevexpr_hf30a522d__0;
    __Vtrigprevexpr_hf30a522d__0 = 0;
    // Body
    __Vtrigprevexpr_hf30a522d__0 = (1U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state));
    __VTmp[0U] = (QData)((IData)((((IData)(__Vtrigprevexpr_hf30a522d__0) 
                                   != (IData)(vlSelfRef.__Vtrigprevexpr_hf30a522d__1)) 
                                  << 3U)));
    vlSelfRef.__Vtrigprevexpr_hf30a522d__1 = __Vtrigprevexpr_hf30a522d__0;
    if ((8ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h72bca950__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h72bca950__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h72bca950__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h72bca950__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h72bca950__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h72bca950__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtb_top___024root____VbeforeTrig_h732217d5__0(Vtb_top___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root____VbeforeTrig_h732217d5__0\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    CData/*0:0*/ __Vtrigprevexpr_hf314c3c0__0;
    __Vtrigprevexpr_hf314c3c0__0 = 0;
    // Body
    __Vtrigprevexpr_hf314c3c0__0 = (0U == (IData)(vlSelfRef.tb_top__DOT__DUT__DOT__master__DOT__state));
    __VTmp[0U] = (QData)((IData)((((IData)(__Vtrigprevexpr_hf314c3c0__0) 
                                   != (IData)(vlSelfRef.__Vtrigprevexpr_hf314c3c0__1)) 
                                  << 4U)));
    vlSelfRef.__Vtrigprevexpr_hf314c3c0__1 = __Vtrigprevexpr_hf314c3c0__0;
    if ((0x0000000000000010ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_h732217d5__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h732217d5__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h732217d5__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h732217d5__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h732217d5__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_h732217d5__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_top___024root___eval_debug_assertions(Vtb_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_top___024root___eval_debug_assertions\n"); );
    Vtb_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
