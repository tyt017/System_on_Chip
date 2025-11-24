// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtest_top.h for the primary calling header

#ifndef _VTEST_TOP_CORE_TOP_H_
#define _VTEST_TOP_CORE_TOP_H_  // guard

#include "verilated_heavy.h"
#include "Vtest_top__Dpi.h"

//==========

class Vtest_top__Syms;
class Vtest_top_VerilatedVcd;
class Vtest_top_regfile;


//----------

VL_MODULE(Vtest_top_core_top) {
  public:
    // CELLS
    Vtest_top_regfile* regfile0;
    
    // PORTS
    VL_IN8(__PVT__clk_i,0,0);
    VL_IN8(__PVT__rst_i,0,0);
    VL_OUT8(__PVT__rom_ce_o,0,0);
    VL_OUT8(__PVT__ram_ce_o,0,0);
    VL_OUT8(__PVT__ram_we_o,0,0);
    VL_IN(__PVT__rom_data_i,31,0);
    VL_OUT(__PVT__rom_addr_o,31,0);
    VL_IN(__PVT__ram_rdata_i,31,0);
    VL_OUT(__PVT__ram_addr_o,31,0);
    VL_OUT(__PVT__ram_wdata_o,31,0);
    
    // LOCAL SIGNALS
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ __PVT__ce_wire;
        CData/*0:0*/ __PVT__id_reg_we_o;
        CData/*4:0*/ __PVT__id_reg_waddr_o;
        CData/*4:0*/ __PVT__id_reg1_addr_o;
        CData/*4:0*/ __PVT__id_reg2_addr_o;
        CData/*0:0*/ __PVT__id_reg1_re_o;
        CData/*0:0*/ __PVT__id_reg2_re_o;
        CData/*0:0*/ __PVT__id_exe_reg_we_o;
        CData/*4:0*/ __PVT__id_exe_reg_waddr_o;
        CData/*4:0*/ __PVT__exe_reg_waddr_o;
        CData/*0:0*/ __PVT__exe_reg_we_o;
        CData/*0:0*/ __PVT__exe_ctrl_jump_enable;
        CData/*4:0*/ __PVT__exe_mem_reg_waddr_o;
        CData/*0:0*/ __PVT__exe_mem_reg_we_o;
        CData/*0:0*/ __PVT__exe_mem_we_o;
        CData/*3:0*/ __PVT__exe_mem_op_o;
        CData/*4:0*/ __PVT__mem_reg_waddr_o;
        CData/*0:0*/ __PVT__mem_reg_we_o;
        CData/*0:0*/ __PVT__mem_ram_w_request_o;
        CData/*4:0*/ __PVT__mem_wb_reg_waddr_o;
        CData/*0:0*/ __PVT__mem_wb_reg_we_o;
        CData/*0:0*/ __PVT__exe_stallreq_o;
        CData/*5:0*/ __PVT__ctrl_stall_o;
        CData/*0:0*/ __PVT__id_exe_inst_is_load_o;
        CData/*4:0*/ __PVT__id_exe_rd_o;
        CData/*0:0*/ __PVT__id0__DOT__r_reg1_re_o;
        CData/*0:0*/ __PVT__id0__DOT__r_reg2_re_o;
        CData/*0:0*/ __PVT__id0__DOT__r_reg_we_o;
        CData/*0:0*/ __PVT__id0__DOT__inst_type_r__DOT__isType_r;
        CData/*0:0*/ __PVT__id0__DOT__inst_type_r__DOT__isType_m;
        CData/*0:0*/ __PVT__exe0__DOT__r_reg_we_o;
        CData/*0:0*/ __PVT__exe0__DOT__sl_mem_we_o;
        CData/*3:0*/ __PVT__exe0__DOT__sl_mem_op_o;
        CData/*0:0*/ __PVT__exe0__DOT__sl_reg_we_o;
        CData/*0:0*/ __PVT__exe0__DOT__exe_type_r0__DOT__isType_r;
        CData/*0:0*/ __PVT__exe0__DOT__exe_type_b_j0__DOT__op1_eq_op2;
        CData/*0:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__isType_m;
        CData/*0:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o;
        CData/*0:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__div_req_o;
        CData/*0:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__mult_ready_i;
        CData/*0:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__div_ready_i;
        CData/*0:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__signed_adjust;
        IData/*31:0*/ __PVT__pc_wire;
        IData/*31:0*/ __PVT__if_inst_o;
        IData/*31:0*/ __PVT__if_id_inst_addr_o;
        IData/*31:0*/ __PVT__if_id_inst_o;
        IData/*31:0*/ __PVT__id_inst_o;
        IData/*31:0*/ __PVT__id_inst_addr_o;
        IData/*31:0*/ __PVT__id_exe_op1_o;
        IData/*31:0*/ __PVT__id_exe_op2_o;
        IData/*31:0*/ __PVT__id_exe_inst_o;
        IData/*31:0*/ __PVT__id_exe_inst_addr_o;
        IData/*31:0*/ __PVT__exe_reg_wdata_o;
        IData/*31:0*/ __PVT__exe_addr_o;
        IData/*31:0*/ __PVT__exe_ctrl_jump_addr;
        IData/*31:0*/ __PVT__exe_mem_reg_wdata_o;
        IData/*31:0*/ __PVT__exe_mem_addr_o;
        IData/*31:0*/ __PVT__exe_mem_data_o;
        IData/*31:0*/ __PVT__mem_reg_wdata_o;
        IData/*31:0*/ __PVT__mem_ram_addr_o;
        IData/*31:0*/ __PVT__mem_ram_data_o;
        IData/*31:0*/ __PVT__ram_mem_data_o;
        IData/*31:0*/ __PVT__mem_wb_reg_wdata_o;
        IData/*31:0*/ __PVT__id0__DOT__op1_o_final;
    };
    struct {
        IData/*31:0*/ __PVT__id0__DOT__op2_o_final;
        IData/*31:0*/ __PVT__id0__DOT__i_op2_o;
        IData/*31:0*/ __PVT__exe0__DOT__r_reg_wdata_o;
        IData/*31:0*/ __PVT__exe0__DOT__sl_mem_addr_o;
        IData/*31:0*/ __PVT__exe0__DOT__sl_mem_data_o;
        IData/*31:0*/ __PVT__exe0__DOT__m_reg_wdata_o;
        IData/*31:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__b_o;
        IData/*31:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__div_result_i;
        IData/*31:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__div_remainder_i;
        IData/*31:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__result;
        IData/*31:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp;
        IData/*31:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp;
        QData/*63:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__a_o;
        QData/*63:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__mult_result_i;
        QData/*63:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__invert_result;
        QData/*63:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[64];
        IData/*31:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[32];
        WData/*64:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[32][3];
        IData/*31:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[32];
        IData/*31:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[32];
        IData/*31:0*/ __PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[32];
    };
    
    // LOCAL VARIABLES
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__u_div_step0__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__1__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__2__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__3__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__4__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__5__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__6__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__7__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__8__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__9__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__10__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__11__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__12__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__13__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__14__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__15__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__16__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__17__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__18__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__19__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__20__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__21__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__22__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__23__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__24__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__25__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__26__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__27__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__28__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__29__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__30__KET____DOT__u_div_step__ready_o;
        CData/*0:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__31__KET____DOT__u_div_step__ready_o;
    };
    struct {
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__b_o;
        WData/*64:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__acc_o[3];
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__b_o;
    };
    struct {
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__u_div_step0__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__u_div_step0__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__u_div_step0__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__1__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__1__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__1__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__1__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__2__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__2__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__2__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__2__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__3__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__3__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__3__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__3__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__4__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__4__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__4__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__4__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__5__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__5__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__5__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__5__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__6__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__6__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__6__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__6__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__7__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__7__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__7__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__7__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__8__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__8__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__8__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__8__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__9__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__9__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__9__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__9__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__10__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__10__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__10__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__10__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__11__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__11__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__11__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__11__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__12__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__12__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__12__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__12__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__13__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__13__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__13__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__13__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__14__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__14__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__14__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__14__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__15__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__15__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__15__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__15__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__16__KET____DOT__u_div_step__acc_o;
    };
    struct {
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__16__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__16__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__16__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__17__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__17__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__17__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__17__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__18__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__18__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__18__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__18__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__19__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__19__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__19__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__19__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__20__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__20__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__20__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__20__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__21__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__21__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__21__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__21__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__22__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__22__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__22__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__22__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__23__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__23__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__23__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__23__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__24__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__24__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__24__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__24__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__25__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__25__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__25__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__25__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__26__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__26__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__26__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__26__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__27__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__27__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__27__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__27__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__28__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__28__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__28__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__28__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__29__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__29__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__29__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__29__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__30__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__30__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__30__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__30__KET____DOT__u_div_step__a_i;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__31__KET____DOT__u_div_step__acc_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__31__KET____DOT__u_div_step__b_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__31__KET____DOT__u_div_step__a_o;
        IData/*31:0*/ exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__31__KET____DOT__u_div_step__a_i;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__a_o;
    };
    struct {
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__a_o;
        QData/*63:0*/ exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__a_o;
    };
    
    // INTERNAL VARIABLES
  private:
    Vtest_top__Syms* __VlSymsp;  // Symbol table
  public:
    
    // CONSTRUCTORS
  private:
    VL_UNCOPYABLE(Vtest_top_core_top);  ///< Copying not allowed
  public:
    Vtest_top_core_top(const char* name = "TOP");
    ~Vtest_top_core_top();
    
    // INTERNAL METHODS
    void __Vconfigure(Vtest_top__Syms* symsp, bool first);
    static void _combo__TOP__test_top__core_top0__5(Vtest_top__Syms* __restrict vlSymsp);
  private:
    void _ctor_var_reset() VL_ATTR_COLD;
  public:
    static void _sequent__TOP__test_top__core_top0__3(Vtest_top__Syms* __restrict vlSymsp);
    static void _sequent__TOP__test_top__core_top0__4(Vtest_top__Syms* __restrict vlSymsp);
    static void _settle__TOP__test_top__core_top0__1(Vtest_top__Syms* __restrict vlSymsp) VL_ATTR_COLD;
    static void _settle__TOP__test_top__core_top0__2(Vtest_top__Syms* __restrict vlSymsp);
  private:
    static void traceInit(void* userp, VerilatedVcd* tracep, uint32_t code) VL_ATTR_COLD;
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

//----------


#endif  // guard
