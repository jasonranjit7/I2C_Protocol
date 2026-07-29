// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_top.h for the primary calling header

#ifndef VERILATED_VTB_TOP___024ROOT_H_
#define VERILATED_VTB_TOP___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
#include "verilated_random.h"
class Vtb_top_i2c_sig;
class Vtb_top_std;
class Vtb_top_std__03a__03aprocess__Vclpkg;
class Vtb_top_std__03a__03asemaphore__Vclpkg;


class Vtb_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_top___024root final {
  public:
    // CELLS
    Vtb_top_std* __PVT__std;
    Vtb_top_i2c_sig* __PVT__tb_top__DOT__DUT__DOT__i2c_bus;
    Vtb_top_std__03a__03asemaphore__Vclpkg* std__03a__03asemaphore__Vclpkg;
    Vtb_top_std__03a__03aprocess__Vclpkg* std__03a__03aprocess__Vclpkg;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_top__DOT__start;
    CData/*0:0*/ tb_top__DOT__rw;
    CData/*7:0*/ tb_top__DOT__data;
    CData/*7:0*/ tb_top__DOT__out_data;
    CData/*6:0*/ tb_top__DOT__addr;
    CData/*0:0*/ tb_top__DOT__clk;
    CData/*0:0*/ tb_top__DOT__rst;
    CData/*7:0*/ tb_top__DOT__write__Vstatic__d;
    CData/*6:0*/ tb_top__DOT__write__Vstatic__a;
    CData/*6:0*/ tb_top__DOT__read__Vstatic__a;
    CData/*7:0*/ tb_top__DOT__check__Vstatic__d;
    CData/*6:0*/ tb_top__DOT__check__Vstatic__a;
    CData/*0:0*/ tb_top__DOT__DUT__DOT__slave__DOT__rw;
    CData/*2:0*/ tb_top__DOT__DUT__DOT__slave__DOT__state;
    CData/*2:0*/ tb_top__DOT__DUT__DOT__slave__DOT__nxt_state;
    CData/*3:0*/ tb_top__DOT__DUT__DOT__slave__DOT__addr_count;
    CData/*2:0*/ tb_top__DOT__DUT__DOT__slave__DOT__data_count;
    CData/*7:0*/ tb_top__DOT__DUT__DOT__slave__DOT__addr_reg;
    CData/*7:0*/ tb_top__DOT__DUT__DOT__slave__DOT__data_reg;
    CData/*7:0*/ tb_top__DOT__DUT__DOT__slave__DOT__shift_reg;
    CData/*0:0*/ tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q;
    CData/*0:0*/ tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT____Vcellout__s1__q2;
    CData/*0:0*/ tb_top__DOT__DUT__DOT__slave__DOT__sda_det__DOT__s1__DOT__q1;
    CData/*1:0*/ tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__sync;
    CData/*0:0*/ tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q;
    CData/*0:0*/ tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT____Vcellout__s1__q2;
    CData/*0:0*/ tb_top__DOT__DUT__DOT__slave__DOT__scl_det__DOT__s1__DOT__q1;
    CData/*7:0*/ tb_top__DOT__DUT__DOT__master__DOT__addr_frame;
    CData/*7:0*/ tb_top__DOT__DUT__DOT__master__DOT__s_data;
    CData/*0:0*/ tb_top__DOT__DUT__DOT__master__DOT__SCL_en;
    CData/*0:0*/ tb_top__DOT__DUT__DOT__master__DOT____Vcellout__clk_div__SCL_m;
    CData/*2:0*/ tb_top__DOT__DUT__DOT__master__DOT__state;
    CData/*2:0*/ tb_top__DOT__DUT__DOT__master__DOT__nxt_state;
    CData/*3:0*/ tb_top__DOT__DUT__DOT__master__DOT__addr_count;
    CData/*2:0*/ tb_top__DOT__DUT__DOT__master__DOT__data_count;
    CData/*1:0*/ tb_top__DOT__DUT__DOT__master__DOT__det__DOT__sync;
    CData/*0:0*/ tb_top__DOT__DUT__DOT__master__DOT__det__DOT____Vcellout__s1__q;
    CData/*0:0*/ tb_top__DOT__DUT__DOT__master__DOT__det__DOT____Vcellout__s1__q2;
    CData/*0:0*/ tb_top__DOT__DUT__DOT__master__DOT__det__DOT__s1__DOT__q1;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_top__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr_hf30a522d__1;
    CData/*0:0*/ __Vtrigprevexpr_hf314c3c0__1;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    SData/*12:0*/ tb_top__DOT__DUT__DOT__master__DOT__clk_div__DOT__count;
    IData/*31:0*/ __VactIterCount;
    IData/*31:0*/ __VinactIterCount;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    VlStdRandomizer stdrand;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_ha2929876__0;
    VlTriggerScheduler __VtrigSched_h72bca950__0;
    VlTriggerScheduler __VtrigSched_h732217d5__0;
    VlDynamicTriggerScheduler __VdynSched;

    // INTERNAL VARIABLES
    Vtb_top__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_top___024root(Vtb_top__Syms* symsp, const char* namep);
    ~Vtb_top___024root();
    VL_UNCOPYABLE(Vtb_top___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __VnoInFunc_tb_top__DOT____VStdrand_h59777c21__0(Vtb_top__Syms* __restrict vlSymsp, CData/*7:0*/ &__Varg1, IData/*31:0*/ &__VStdrand_h59777c21__0__Vfuncrtn);
};


#endif  // guard
