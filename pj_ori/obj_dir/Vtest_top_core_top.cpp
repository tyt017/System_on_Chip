// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtest_top.h for the primary calling header

#include "Vtest_top_core_top.h"
#include "Vtest_top__Syms.h"

#include "verilated_dpi.h"

//==========

VL_INLINE_OPT void Vtest_top_core_top::_settle__TOP__test_top__core_top0__2(Vtest_top__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtest_top_core_top::_settle__TOP__test_top__core_top0__2\n"); );
    Vtest_top* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.__PVT__mem_reg_wdata_o = 0U;
    } else {
        if ((8U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
            vlSymsp->TOP__test_top__core_top0.__PVT__mem_reg_wdata_o 
                = ((4U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))
                    ? ((2U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))
                        ? vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_reg_wdata_o
                        : ((1U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))
                            ? ((0U == (3U & vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_addr_o))
                                ? (0xffffU & vlSymsp->TOP__test_top.__PVT__host_rdata
                                   [0U]) : (0xffffU 
                                            & (vlSymsp->TOP__test_top.__PVT__host_rdata
                                               [0U] 
                                               >> 0x10U)))
                            : ((0U == (3U & vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_addr_o))
                                ? (0xffU & vlSymsp->TOP__test_top.__PVT__host_rdata
                                   [0U]) : ((1U == 
                                             (3U & vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_addr_o))
                                             ? (0xffU 
                                                & (vlSymsp->TOP__test_top.__PVT__host_rdata
                                                   [0U] 
                                                   >> 8U))
                                             : ((2U 
                                                 == 
                                                 (3U 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_addr_o))
                                                 ? 
                                                (0xffU 
                                                 & (vlSymsp->TOP__test_top.__PVT__host_rdata
                                                    [0U] 
                                                    >> 0x10U))
                                                 : 
                                                (0xffU 
                                                 & (vlSymsp->TOP__test_top.__PVT__host_rdata
                                                    [0U] 
                                                    >> 0x18U)))))))
                    : ((2U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))
                        ? ((1U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))
                            ? vlSymsp->TOP__test_top.__PVT__host_rdata
                           [0U] : ((0U == (3U & vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_addr_o))
                                    ? ((0xffff0000U 
                                        & ((- (IData)(
                                                      (1U 
                                                       & (vlSymsp->TOP__test_top.__PVT__host_rdata
                                                          [0U] 
                                                          >> 0xfU)))) 
                                           << 0x10U)) 
                                       | (0xffffU & 
                                          vlSymsp->TOP__test_top.__PVT__host_rdata
                                          [0U])) : 
                                   ((0xffff0000U & 
                                     ((- (IData)((1U 
                                                  & (vlSymsp->TOP__test_top.__PVT__host_rdata
                                                     [0U] 
                                                     >> 0x1fU)))) 
                                      << 0x10U)) | 
                                    (0xffffU & (vlSymsp->TOP__test_top.__PVT__host_rdata
                                                [0U] 
                                                >> 0x10U)))))
                        : ((1U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))
                            ? ((0U == (3U & vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_addr_o))
                                ? ((0xffffff00U & (
                                                   (- (IData)(
                                                              (1U 
                                                               & (vlSymsp->TOP__test_top.__PVT__host_rdata
                                                                  [0U] 
                                                                  >> 7U)))) 
                                                   << 8U)) 
                                   | (0xffU & vlSymsp->TOP__test_top.__PVT__host_rdata
                                      [0U])) : ((1U 
                                                 == 
                                                 (3U 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_addr_o))
                                                 ? 
                                                ((0xffffff00U 
                                                  & ((- (IData)(
                                                                (1U 
                                                                 & (vlSymsp->TOP__test_top.__PVT__host_rdata
                                                                    [0U] 
                                                                    >> 0xfU)))) 
                                                     << 8U)) 
                                                 | (0xffU 
                                                    & (vlSymsp->TOP__test_top.__PVT__host_rdata
                                                       [0U] 
                                                       >> 8U)))
                                                 : 
                                                ((2U 
                                                  == 
                                                  (3U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_addr_o))
                                                  ? 
                                                 ((0xffffff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & (vlSymsp->TOP__test_top.__PVT__host_rdata
                                                                     [0U] 
                                                                     >> 0x17U)))) 
                                                      << 8U)) 
                                                  | (0xffU 
                                                     & (vlSymsp->TOP__test_top.__PVT__host_rdata
                                                        [0U] 
                                                        >> 0x10U)))
                                                  : 
                                                 ((0xffffff00U 
                                                   & ((- (IData)(
                                                                 (1U 
                                                                  & (vlSymsp->TOP__test_top.__PVT__host_rdata
                                                                     [0U] 
                                                                     >> 0x1fU)))) 
                                                      << 8U)) 
                                                  | (0xffU 
                                                     & (vlSymsp->TOP__test_top.__PVT__host_rdata
                                                        [0U] 
                                                        >> 0x18U))))))
                            : vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_reg_wdata_o)));
        } else {
            if ((4U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
                vlSymsp->TOP__test_top__core_top0.__PVT__mem_reg_wdata_o 
                    = vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_reg_wdata_o;
            } else {
                if ((1U & (~ ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o)))) {
                        vlSymsp->TOP__test_top__core_top0.__PVT__mem_reg_wdata_o 
                            = vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_reg_wdata_o;
                    }
                }
            }
        }
    }
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.__PVT__ram_wdata_o = 0U;
    } else {
        if ((8U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
            if ((4U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
                if ((2U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
                    vlSymsp->TOP__test_top__core_top0.__PVT__ram_wdata_o = 0U;
                }
            } else {
                if ((1U & (~ ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o)))) {
                        vlSymsp->TOP__test_top__core_top0.__PVT__ram_wdata_o = 0U;
                    }
                }
            }
        } else {
            vlSymsp->TOP__test_top__core_top0.__PVT__ram_wdata_o 
                = ((4U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))
                    ? 0U : ((2U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))
                             ? ((1U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))
                                 ? vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_data_o
                                 : ((0U == (3U & vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_addr_o))
                                     ? ((0xffff0000U 
                                         & vlSymsp->TOP__test_top.__PVT__host_rdata
                                         [0U]) | (0xffffU 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_data_o))
                                     : ((0xffff0000U 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_data_o 
                                            << 0x10U)) 
                                        | (0xffffU 
                                           & vlSymsp->TOP__test_top.__PVT__host_rdata
                                           [0U]))))
                             : ((1U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))
                                 ? ((0U == (3U & vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_addr_o))
                                     ? ((0xffffff00U 
                                         & vlSymsp->TOP__test_top.__PVT__host_rdata
                                         [0U]) | (0xffU 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_data_o))
                                     : ((1U == (3U 
                                                & vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_addr_o))
                                         ? ((0xffff0000U 
                                             & vlSymsp->TOP__test_top.__PVT__host_rdata
                                             [0U]) 
                                            | ((0xff00U 
                                                & (vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_data_o 
                                                   << 8U)) 
                                               | (0xffU 
                                                  & vlSymsp->TOP__test_top.__PVT__host_rdata
                                                  [0U])))
                                         : ((2U == 
                                             (3U & vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_addr_o))
                                             ? ((0xff000000U 
                                                 & vlSymsp->TOP__test_top.__PVT__host_rdata
                                                 [0U]) 
                                                | ((0xff0000U 
                                                    & (vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_data_o 
                                                       << 0x10U)) 
                                                   | (0xffffU 
                                                      & vlSymsp->TOP__test_top.__PVT__host_rdata
                                                      [0U])))
                                             : ((0xff000000U 
                                                 & (vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_data_o 
                                                    << 0x18U)) 
                                                | (0xffffffU 
                                                   & vlSymsp->TOP__test_top.__PVT__host_rdata
                                                   [0U])))))
                                 : 0U)));
        }
    }
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__op1_o_final = 0U;
        vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__op2_o_final = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__op1_o_final 
            = ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                    ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                        ? 0U : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                 ? 0U : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                          ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                              ? ((1U 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                  ? vlSymsp->TOP__test_top__core_top0__regfile0.__PVT__rdata1_o
                                                  : 0U)
                                              : 0U)
                                          : ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                              ? ((1U 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                  ? vlSymsp->TOP__test_top__core_top0__regfile0.__PVT__rdata1_o
                                                  : 0U)
                                              : 0U))))
                    : 0U) : ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                              ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                  ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                      ? 0U : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? ((2U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  ((1U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   (0xfffff000U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    : 0U)
                                                   : 0U)
                                               : ((2U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  ((1U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_r)
                                                     ? vlSymsp->TOP__test_top__core_top0__regfile0.__PVT__rdata1_o
                                                     : 
                                                    ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_m)
                                                      ? vlSymsp->TOP__test_top__core_top0__regfile0.__PVT__rdata1_o
                                                      : 0U))
                                                    : 0U)
                                                   : 0U)))
                                  : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                      ? 0U : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? 0U
                                               : ((2U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  ((1U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? vlSymsp->TOP__test_top__core_top0__regfile0.__PVT__rdata1_o
                                                    : 0U)
                                                   : 0U))))
                              : ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                  ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                      ? 0U : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? ((2U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  ((1U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_addr_o
                                                    : 0U)
                                                   : 0U)
                                               : ((2U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  ((1U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? vlSymsp->TOP__test_top__core_top0__regfile0.__PVT__rdata1_o
                                                    : 0U)
                                                   : 0U)))
                                  : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                      ? 0U : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? 0U
                                               : ((2U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  ((1U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? vlSymsp->TOP__test_top__core_top0__regfile0.__PVT__rdata1_o
                                                    : 0U)
                                                   : 0U))))));
        vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__op2_o_final 
            = ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                    ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                        ? 0U : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                 ? ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                     ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                         ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                             ? ((0xfff00000U 
                                                 & ((- (IData)(
                                                               (1U 
                                                                & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                                   >> 0x1fU)))) 
                                                    << 0x14U)) 
                                                | ((0xff000U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o) 
                                                   | ((0x800U 
                                                       & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                          >> 9U)) 
                                                      | (0x7feU 
                                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                            >> 0x14U)))))
                                             : 0U) : 0U)
                                     : 0U) : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? ((2U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  ((1U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   ((0xfffff000U 
                                                     & ((- (IData)(
                                                                   (1U 
                                                                    & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                                       >> 0x1fU)))) 
                                                        << 0xcU)) 
                                                    | (0xfffU 
                                                       & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                          >> 0x14U)))
                                                    : 0U)
                                                   : 0U)
                                               : ((2U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  ((1U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? vlSymsp->TOP__test_top__core_top0__regfile0.__PVT__rdata2_o
                                                    : 0U)
                                                   : 0U))))
                    : 0U) : ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                              ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                  ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                      ? 0U : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? 0U
                                               : ((2U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  ((1U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_r)
                                                     ? vlSymsp->TOP__test_top__core_top0__regfile0.__PVT__rdata2_o
                                                     : 
                                                    ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_m)
                                                      ? vlSymsp->TOP__test_top__core_top0__regfile0.__PVT__rdata2_o
                                                      : 0U))
                                                    : 0U)
                                                   : 0U)))
                                  : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                      ? 0U : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? 0U
                                               : ((2U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  ((1U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? vlSymsp->TOP__test_top__core_top0__regfile0.__PVT__rdata2_o
                                                    : 0U)
                                                   : 0U))))
                              : ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                  ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                      ? 0U : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? ((2U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  ((1U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   (0xfffff000U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    : 0U)
                                                   : 0U)
                                               : ((2U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  ((1U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__i_op2_o
                                                    : 0U)
                                                   : 0U)))
                                  : 0U)));
    }
}

VL_INLINE_OPT void Vtest_top_core_top::_sequent__TOP__test_top__core_top0__3(Vtest_top__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtest_top_core_top::_sequent__TOP__test_top__core_top0__3\n"); );
    Vtest_top* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Variables
    IData/*31:0*/ __Vdly__rom_addr_o;
    IData/*31:0*/ __Vdly__id_exe_inst_o;
    WData/*95:0*/ __Vtemp10[3];
    IData/*31:0*/ __Vtemp19;
    WData/*95:0*/ __Vtemp22[3];
    WData/*95:0*/ __Vtemp23[3];
    WData/*95:0*/ __Vtemp24[3];
    WData/*95:0*/ __Vtemp37[3];
    WData/*95:0*/ __Vtemp38[3];
    WData/*95:0*/ __Vtemp39[3];
    WData/*95:0*/ __Vtemp52[3];
    WData/*95:0*/ __Vtemp53[3];
    WData/*95:0*/ __Vtemp54[3];
    WData/*95:0*/ __Vtemp67[3];
    WData/*95:0*/ __Vtemp68[3];
    WData/*95:0*/ __Vtemp69[3];
    WData/*95:0*/ __Vtemp82[3];
    WData/*95:0*/ __Vtemp83[3];
    WData/*95:0*/ __Vtemp84[3];
    WData/*95:0*/ __Vtemp97[3];
    WData/*95:0*/ __Vtemp98[3];
    WData/*95:0*/ __Vtemp99[3];
    WData/*95:0*/ __Vtemp112[3];
    WData/*95:0*/ __Vtemp113[3];
    WData/*95:0*/ __Vtemp114[3];
    WData/*95:0*/ __Vtemp127[3];
    WData/*95:0*/ __Vtemp128[3];
    WData/*95:0*/ __Vtemp129[3];
    WData/*95:0*/ __Vtemp142[3];
    WData/*95:0*/ __Vtemp143[3];
    WData/*95:0*/ __Vtemp144[3];
    WData/*95:0*/ __Vtemp157[3];
    WData/*95:0*/ __Vtemp158[3];
    WData/*95:0*/ __Vtemp159[3];
    WData/*95:0*/ __Vtemp172[3];
    WData/*95:0*/ __Vtemp173[3];
    WData/*95:0*/ __Vtemp174[3];
    WData/*95:0*/ __Vtemp187[3];
    WData/*95:0*/ __Vtemp188[3];
    WData/*95:0*/ __Vtemp189[3];
    WData/*95:0*/ __Vtemp202[3];
    WData/*95:0*/ __Vtemp203[3];
    WData/*95:0*/ __Vtemp204[3];
    WData/*95:0*/ __Vtemp217[3];
    WData/*95:0*/ __Vtemp218[3];
    WData/*95:0*/ __Vtemp219[3];
    WData/*95:0*/ __Vtemp232[3];
    WData/*95:0*/ __Vtemp233[3];
    WData/*95:0*/ __Vtemp234[3];
    WData/*95:0*/ __Vtemp247[3];
    WData/*95:0*/ __Vtemp248[3];
    WData/*95:0*/ __Vtemp249[3];
    WData/*95:0*/ __Vtemp262[3];
    WData/*95:0*/ __Vtemp263[3];
    WData/*95:0*/ __Vtemp264[3];
    WData/*95:0*/ __Vtemp277[3];
    WData/*95:0*/ __Vtemp278[3];
    WData/*95:0*/ __Vtemp279[3];
    WData/*95:0*/ __Vtemp292[3];
    WData/*95:0*/ __Vtemp293[3];
    WData/*95:0*/ __Vtemp294[3];
    WData/*95:0*/ __Vtemp307[3];
    WData/*95:0*/ __Vtemp308[3];
    WData/*95:0*/ __Vtemp309[3];
    WData/*95:0*/ __Vtemp322[3];
    WData/*95:0*/ __Vtemp323[3];
    WData/*95:0*/ __Vtemp324[3];
    WData/*95:0*/ __Vtemp337[3];
    WData/*95:0*/ __Vtemp338[3];
    WData/*95:0*/ __Vtemp339[3];
    WData/*95:0*/ __Vtemp352[3];
    WData/*95:0*/ __Vtemp353[3];
    WData/*95:0*/ __Vtemp354[3];
    WData/*95:0*/ __Vtemp367[3];
    WData/*95:0*/ __Vtemp368[3];
    WData/*95:0*/ __Vtemp369[3];
    WData/*95:0*/ __Vtemp382[3];
    WData/*95:0*/ __Vtemp383[3];
    WData/*95:0*/ __Vtemp384[3];
    WData/*95:0*/ __Vtemp397[3];
    WData/*95:0*/ __Vtemp398[3];
    WData/*95:0*/ __Vtemp399[3];
    WData/*95:0*/ __Vtemp412[3];
    WData/*95:0*/ __Vtemp413[3];
    WData/*95:0*/ __Vtemp414[3];
    WData/*95:0*/ __Vtemp427[3];
    WData/*95:0*/ __Vtemp428[3];
    WData/*95:0*/ __Vtemp429[3];
    WData/*95:0*/ __Vtemp442[3];
    WData/*95:0*/ __Vtemp443[3];
    WData/*95:0*/ __Vtemp444[3];
    WData/*95:0*/ __Vtemp457[3];
    WData/*95:0*/ __Vtemp458[3];
    WData/*95:0*/ __Vtemp459[3];
    WData/*95:0*/ __Vtemp472[3];
    WData/*95:0*/ __Vtemp473[3];
    WData/*95:0*/ __Vtemp474[3];
    // Body
    __Vdly__rom_addr_o = vlSymsp->TOP__test_top__core_top0.__PVT__rom_addr_o;
    __Vdly__id_exe_inst_o = vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_reg_waddr_o 
        = ((IData)(vlTOPp->rst_i) ? 0U : (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_reg_waddr_o));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_reg_we_o 
        = ((IData)(vlTOPp->rst_i) | (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_reg_we_o));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_reg_wdata_o 
        = ((IData)(vlTOPp->rst_i) ? 0U : vlSymsp->TOP__test_top__core_top0.__PVT__exe_reg_wdata_o);
    if (vlSymsp->TOP__test_top__core_top0.__PVT__rom_ce_o) {
        if ((1U & (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o)))) {
            __Vdly__rom_addr_o = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_ctrl_jump_enable)
                                   ? vlSymsp->TOP__test_top__core_top0.__PVT__exe_ctrl_jump_addr
                                   : ((IData)(4U) + vlSymsp->TOP__test_top__core_top0.__PVT__rom_addr_o));
        }
    } else {
        __Vdly__rom_addr_o = 0U;
    }
    vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_waddr_o 
        = ((IData)(vlTOPp->rst_i) ? 0U : ((1U & (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                                  >> 2U) 
                                                 & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                                    >> 3U)))
                                           ? (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_waddr_o)
                                           : ((1U & 
                                               (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                                 >> 2U) 
                                                & (~ 
                                                   ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                                    >> 3U))))
                                               ? 0U
                                               : ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_ctrl_jump_enable)
                                                   ? 0U
                                                   : (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_reg_waddr_o)))));
    if ((1U & (~ (IData)(vlTOPp->rst_i)))) {
        vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_rd_o 
            = (0x1fU & ((1U & (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                >> 2U) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                          >> 3U))) ? (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_rd_o)
                         : ((1U & (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                    >> 2U) & (~ ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                                 >> 3U))))
                             ? 0U : ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_ctrl_jump_enable)
                                      ? 0U : (vlSymsp->TOP__test_top__core_top0.__PVT__id_inst_o 
                                              >> 7U)))));
    }
    if ((1U & (~ (IData)(vlTOPp->rst_i)))) {
        vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_is_load_o 
            = ((1U & (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                       >> 2U) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                 >> 3U))) ? (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_is_load_o)
                : ((~ (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                        >> 2U) & (~ ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                     >> 3U)))) & ((~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_ctrl_jump_enable)) 
                                                  & (3U 
                                                     == 
                                                     (0x7fU 
                                                      & vlSymsp->TOP__test_top__core_top0.__PVT__id_inst_o)))));
    }
    vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_we_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((1U & (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                                 >> 2U) 
                                                & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                                   >> 3U)))
                                          ? (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_we_o)
                                          : ((~ (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                                  >> 2U) 
                                                 & (~ 
                                                    ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                                     >> 3U)))) 
                                             & ((~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_ctrl_jump_enable)) 
                                                & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_reg_we_o)))));
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_addr_o = 0U;
        vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_addr_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__u_div_step0__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__b_o = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_addr_o 
            = ((1U & (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                       >> 2U) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                 >> 3U))) ? vlSymsp->TOP__test_top__core_top0.__PVT__id_inst_addr_o
                : ((1U & (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                           >> 2U) & (~ ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                        >> 3U)))) ? 0U
                    : ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_ctrl_jump_enable)
                        ? 0U : vlSymsp->TOP__test_top__core_top0.__PVT__id_inst_addr_o)));
        vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_addr_o 
            = ((1U & (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                       >> 1U) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                 >> 2U))) ? vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_addr_o
                : ((1U & (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                           >> 1U) & (~ ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                        >> 2U)))) ? 0U
                    : ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_ctrl_jump_enable)
                        ? 0U : vlSymsp->TOP__test_top__core_top0.__PVT__rom_addr_o)));
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__u_div_step0__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o 
            = ((1U & (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                       >> 2U) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                 >> 3U))) ? vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o
                : ((1U & (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                           >> 2U) & (~ ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                        >> 3U)))) ? 0U
                    : ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_ctrl_jump_enable)
                        ? 0U : (((((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_reg2_re_o) 
                                   & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_reg_we_o)) 
                                  & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_reg_waddr_o) 
                                     == (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_reg2_addr_o))) 
                                 & (0U != (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_reg2_addr_o)))
                                 ? vlSymsp->TOP__test_top__core_top0.__PVT__exe_reg_wdata_o
                                 : (((((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_reg2_re_o) 
                                       & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__mem_reg_we_o)) 
                                      & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__mem_reg_waddr_o) 
                                         == (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_reg2_addr_o))) 
                                     & (0U != (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_reg2_addr_o)))
                                     ? vlSymsp->TOP__test_top__core_top0.__PVT__mem_reg_wdata_o
                                     : vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__op2_o_final)))));
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o 
                       >> 1U) : 0U) : 0U);
    }
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__u_div_step0__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__a_o 
        = ((IData)(vlTOPp->rst_i) ? 0ULL : ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                                             ? ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                                                 ? 
                                                (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                 << 1U)
                                                 : 0ULL)
                                             : 0ULL));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__31__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 1U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__30__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 2U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__29__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 3U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__28__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 4U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__27__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 5U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__26__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 6U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__25__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 7U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__24__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 8U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__23__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 9U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__22__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0xaU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__21__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0xbU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__20__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0xcU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__19__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0xdU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__18__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0xeU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__17__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0xfU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__16__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0x10U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__15__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0x11U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__14__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0x12U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__13__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0x13U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__12__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0x14U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__11__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0x15U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__10__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0x16U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__9__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0x17U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__8__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0x18U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__7__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0x19U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__6__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0x1aU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__5__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0x1bU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__4__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0x1cU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__3__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0x1dU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__2__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0x1eU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__1__KET____DOT__u_div_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
                                            >> 0x1fU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o));
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__u_div_step0__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__u_div_step0__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__31__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__30__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__29__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__28__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__27__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__26__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__25__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__24__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__23__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__22__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__21__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__20__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__19__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__18__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__17__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__16__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__15__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__14__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__13__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__12__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__11__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__10__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__9__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__8__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__7__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__6__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__5__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__4__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__3__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__2__KET____DOT__u_div_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__1__KET____DOT__u_div_step__b_o = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__u_div_step0__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o)
                        ? 0U : (((1U & (IData)((vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                >> 0x1fU))) 
                                 >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o)
                                 ? 1U : 0U)) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
            = ((1U & (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                       >> 2U) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                 >> 3U))) ? vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o
                : ((1U & (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                           >> 2U) & (~ ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                        >> 3U)))) ? 0U
                    : ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_ctrl_jump_enable)
                        ? 0U : (((((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_reg1_re_o) 
                                   & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_reg_we_o)) 
                                  & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_reg_waddr_o) 
                                     == (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_reg1_addr_o))) 
                                 & (0U != (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_reg1_addr_o)))
                                 ? vlSymsp->TOP__test_top__core_top0.__PVT__exe_reg_wdata_o
                                 : (((((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_reg1_re_o) 
                                       & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__mem_reg_we_o)) 
                                      & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__mem_reg_waddr_o) 
                                         == (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_reg1_addr_o))) 
                                     & (0U != (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_reg1_addr_o)))
                                     ? vlSymsp->TOP__test_top__core_top0.__PVT__mem_reg_wdata_o
                                     : vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__op1_o_final)))));
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__u_div_step0__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o)
                        ? (1U & (IData)((vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                         >> 0x1fU)))
                        : (((1U & (IData)((vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                           >> 0x1fU))) 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o)
                            ? ((1U & (IData)((vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                              >> 0x1fU))) 
                               - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o)
                            : (1U & (IData)((vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                             >> 0x1fU)))))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__31__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [1U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__30__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [2U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__29__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [3U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__28__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [4U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__27__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [5U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__26__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [6U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__25__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x80U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [7U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__24__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x100U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [8U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__23__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x200U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [9U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__22__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x400U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0xaU] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__21__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x800U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0xbU] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__20__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0xcU] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__19__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0xdU] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__18__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0xeU] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__17__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x8000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0xfU] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__16__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x10000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0x10U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__15__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x20000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0x11U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__14__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x40000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0x12U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__13__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x80000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0x13U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__12__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x100000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0x14U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__11__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x200000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0x15U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__10__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x400000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0x16U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__9__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x800000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0x17U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__8__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x1000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0x18U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__7__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x2000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0x19U] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__6__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x4000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0x1aU] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__5__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x8000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0x1bU] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__4__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x10000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0x1cU] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__3__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x20000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0x1dU] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__2__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x40000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0x1eU] : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__1__KET____DOT__u_div_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x80000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                   [0x1fU] : 0U) : 0U);
    }
    VL_EXTEND_WQ(65,64, __Vtemp10, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__acc_o[2U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__31__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__30__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__29__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__28__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__27__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__26__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__25__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__24__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__23__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__22__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__21__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__20__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__19__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__18__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__17__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__16__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__15__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__14__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__13__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__12__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__11__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__10__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__9__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__8__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__7__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__6__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__5__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__4__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__3__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__2__KET____DOT__u_div_step__a_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__1__KET____DOT__u_div_step__a_o = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o)
                        ? __Vtemp10[0U] : 0U) : 0U)
                : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o)
                        ? __Vtemp10[1U] : 0U) : 0U)
                : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o)
                        ? __Vtemp10[2U] : 0U) : 0U)
                : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__31__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [1U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__31__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__31__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [1U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__31__KET____DOT__u_div_step__a_i 
                                     - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                     [1U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__31__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__30__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [2U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__30__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__30__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [2U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__30__KET____DOT__u_div_step__a_i 
                                     - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                     [2U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__30__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__29__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [3U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__29__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__29__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [3U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__29__KET____DOT__u_div_step__a_i 
                                     - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                     [3U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__29__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__28__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [4U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__28__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__28__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [4U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__28__KET____DOT__u_div_step__a_i 
                                     - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                     [4U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__28__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__27__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [5U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__27__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__27__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [5U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__27__KET____DOT__u_div_step__a_i 
                                     - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                     [5U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__27__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__26__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [6U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__26__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__26__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [6U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__26__KET____DOT__u_div_step__a_i 
                                     - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                     [6U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__26__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__25__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x80U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [7U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__25__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__25__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [7U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__25__KET____DOT__u_div_step__a_i 
                                     - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                     [7U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__25__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__24__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x100U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [8U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__24__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__24__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [8U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__24__KET____DOT__u_div_step__a_i 
                                     - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                     [8U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__24__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__23__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x200U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [9U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__23__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__23__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [9U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__23__KET____DOT__u_div_step__a_i 
                                     - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                     [9U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__23__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__22__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x400U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0xaU]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__22__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__22__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0xaU]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__22__KET____DOT__u_div_step__a_i 
                                       - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                       [0xaU]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__22__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__21__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x800U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0xbU]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__21__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__21__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0xbU]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__21__KET____DOT__u_div_step__a_i 
                                       - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                       [0xbU]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__21__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__20__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0xcU]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__20__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__20__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0xcU]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__20__KET____DOT__u_div_step__a_i 
                                       - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                       [0xcU]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__20__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__19__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0xdU]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__19__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__19__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0xdU]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__19__KET____DOT__u_div_step__a_i 
                                       - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                       [0xdU]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__19__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__18__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0xeU]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__18__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__18__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0xeU]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__18__KET____DOT__u_div_step__a_i 
                                       - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                       [0xeU]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__18__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__17__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x8000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0xfU]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__17__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__17__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0xfU]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__17__KET____DOT__u_div_step__a_i 
                                       - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                       [0xfU]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__17__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__16__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x10000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x10U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__16__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__16__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0x10U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__16__KET____DOT__u_div_step__a_i 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                        [0x10U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__16__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__15__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x20000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x11U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__15__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__15__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0x11U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__15__KET____DOT__u_div_step__a_i 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                        [0x11U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__15__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__14__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x40000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x12U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__14__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__14__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0x12U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__14__KET____DOT__u_div_step__a_i 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                        [0x12U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__14__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__13__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x80000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x13U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__13__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__13__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0x13U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__13__KET____DOT__u_div_step__a_i 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                        [0x13U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__13__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__12__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x100000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x14U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__12__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__12__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0x14U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__12__KET____DOT__u_div_step__a_i 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                        [0x14U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__12__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__11__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x200000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x15U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__11__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__11__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0x15U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__11__KET____DOT__u_div_step__a_i 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                        [0x15U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__11__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__10__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x400000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x16U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__10__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__10__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0x16U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__10__KET____DOT__u_div_step__a_i 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                        [0x16U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__10__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__9__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x800000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x17U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__9__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__9__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0x17U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__9__KET____DOT__u_div_step__a_i 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                        [0x17U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__9__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__8__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x1000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x18U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__8__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__8__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0x18U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__8__KET____DOT__u_div_step__a_i 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                        [0x18U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__8__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__7__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x2000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x19U]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__7__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__7__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0x19U]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__7__KET____DOT__u_div_step__a_i 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                        [0x19U]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__7__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__6__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x4000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x1aU]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__6__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__6__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0x1aU]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__6__KET____DOT__u_div_step__a_i 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                        [0x1aU]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__6__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__5__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x8000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x1bU]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__5__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__5__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0x1bU]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__5__KET____DOT__u_div_step__a_i 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                        [0x1bU]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__5__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__4__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x10000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x1cU]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__4__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__4__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0x1cU]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__4__KET____DOT__u_div_step__a_i 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                        [0x1cU]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__4__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__3__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x20000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x1dU]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__3__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__3__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0x1dU]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__3__KET____DOT__u_div_step__a_i 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                        [0x1dU]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__3__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__2__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x40000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x1eU]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__2__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__2__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0x1eU]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__2__KET____DOT__u_div_step__a_i 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                        [0x1eU]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__2__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__1__KET____DOT__u_div_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x80000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x1fU]) ? vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__1__KET____DOT__u_div_step__a_i
                        : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__1__KET____DOT__u_div_step__a_i 
                            >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                            [0x1fU]) ? (vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__1__KET____DOT__u_div_step__a_i 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                        [0x1fU]) : vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__1__KET____DOT__u_div_step__a_i))
                    : 0U) : 0U);
    }
    vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_we_o 
        = ((IData)(vlTOPp->rst_i) | ((~ (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                         >> 6U)) & 
                                     ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                       ? ((~ (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                              >> 4U)) 
                                          & ((~ (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                 >> 3U)) 
                                             & ((~ 
                                                 (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                  >> 2U)) 
                                                & ((vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                    >> 1U) 
                                                   & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                      & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_mem_we_o))))))
                                       : ((~ (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                              >> 4U)) 
                                          & ((~ (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                 >> 3U)) 
                                             & ((~ 
                                                 (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                  >> 2U)) 
                                                & ((vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                    >> 1U) 
                                                   & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                      & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_mem_we_o)))))))));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_data_o 
        = ((IData)(vlTOPp->rst_i) ? 0U : ((IData)(vlTOPp->rst_i)
                                           ? 0U : (
                                                   (0x40U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                    ? 0U
                                                    : 
                                                   ((0x20U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                     ? 
                                                    ((0x10U 
                                                      & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                      ? 0U
                                                      : 
                                                     ((8U 
                                                       & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                       ? 0U
                                                       : 
                                                      ((4U 
                                                        & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                        ? 0U
                                                        : 
                                                       ((2U 
                                                         & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                         ? 
                                                        ((1U 
                                                          & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                          ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_mem_data_o
                                                          : 0U)
                                                         : 0U))))
                                                     : 
                                                    ((0x10U 
                                                      & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                      ? 0U
                                                      : 
                                                     ((8U 
                                                       & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                       ? 0U
                                                       : 
                                                      ((4U 
                                                        & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                        ? 0U
                                                        : 
                                                       ((2U 
                                                         & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                         ? 
                                                        ((1U 
                                                          & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                          ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_mem_data_o
                                                          : 0U)
                                                         : 0U))))))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0x1eU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0x1dU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0x1cU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0x1bU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0x1aU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0x19U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0x18U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0x17U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0x16U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0x15U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0x14U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0x13U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0x12U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0x11U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0x10U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0xfU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0xeU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0xdU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0xcU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0xbU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0xaU)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 9U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 8U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 7U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 6U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 5U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 4U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 3U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 2U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 1U)));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__ready_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp));
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__a_o = 0ULL;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__31__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__30__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__29__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__28__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__27__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__26__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__25__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__24__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__23__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__22__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__21__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__20__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__19__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__18__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__17__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__16__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__15__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__14__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__13__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__12__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__11__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__10__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__9__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__8__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__7__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__6__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__5__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__4__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__3__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__2__KET____DOT__u_div_step__acc_o = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__1__KET____DOT__u_div_step__acc_o = 0U;
        __Vtemp19 = 0x13U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x40000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0x1eU] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x40000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0x1eU] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x20000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0x1dU] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x20000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0x1dU] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x10000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0x1cU] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x10000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0x1cU] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x8000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0x1bU] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x8000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0x1bU] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x4000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0x1aU] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x4000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0x1aU] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x2000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0x19U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x2000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0x19U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x1000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0x18U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x1000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0x18U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x800000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0x17U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x800000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0x17U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x400000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0x16U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x400000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0x16U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x200000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0x15U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x200000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0x15U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x100000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0x14U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x100000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0x14U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x80000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0x13U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x80000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0x13U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x40000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0x12U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x40000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0x12U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x20000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0x11U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x20000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0x11U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x10000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0x10U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x10000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0x10U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x8000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0xfU] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x8000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0xfU] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0xeU] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0xeU] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0xdU] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0xdU] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0xcU] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0xcU] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x800U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0xbU] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x800U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0xbU] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x400U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0xaU] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x400U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0xaU] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x200U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [9U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x200U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [9U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x100U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [8U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x100U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [8U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x80U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [7U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x80U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [7U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [6U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [6U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [5U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [5U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [4U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [4U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [3U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [3U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [2U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [2U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [1U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [1U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__b_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                       [0U] >> 1U) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__a_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                       [0U] << 1U) : 0ULL) : 0ULL);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__31__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [1U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__31__KET____DOT__u_div_step__a_i 
                                       >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                       [1U]) ? ((IData)(1U) 
                                                + (
                                                   vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                                   [1U] 
                                                   << 1U))
                                       : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                          [1U] << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__30__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [2U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__30__KET____DOT__u_div_step__a_i 
                                       >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                       [2U]) ? ((IData)(1U) 
                                                + (
                                                   vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                                   [2U] 
                                                   << 1U))
                                       : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                          [2U] << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__29__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [3U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__29__KET____DOT__u_div_step__a_i 
                                       >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                       [3U]) ? ((IData)(1U) 
                                                + (
                                                   vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                                   [3U] 
                                                   << 1U))
                                       : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                          [3U] << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__28__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [4U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__28__KET____DOT__u_div_step__a_i 
                                       >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                       [4U]) ? ((IData)(1U) 
                                                + (
                                                   vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                                   [4U] 
                                                   << 1U))
                                       : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                          [4U] << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__27__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [5U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__27__KET____DOT__u_div_step__a_i 
                                       >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                       [5U]) ? ((IData)(1U) 
                                                + (
                                                   vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                                   [5U] 
                                                   << 1U))
                                       : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                          [5U] << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__26__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [6U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__26__KET____DOT__u_div_step__a_i 
                                       >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                       [6U]) ? ((IData)(1U) 
                                                + (
                                                   vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                                   [6U] 
                                                   << 1U))
                                       : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                          [6U] << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__25__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x80U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [7U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__25__KET____DOT__u_div_step__a_i 
                                       >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                       [7U]) ? ((IData)(1U) 
                                                + (
                                                   vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                                   [7U] 
                                                   << 1U))
                                       : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                          [7U] << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__24__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x100U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [8U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__24__KET____DOT__u_div_step__a_i 
                                       >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                       [8U]) ? ((IData)(1U) 
                                                + (
                                                   vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                                   [8U] 
                                                   << 1U))
                                       : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                          [8U] << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__23__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x200U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [9U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__23__KET____DOT__u_div_step__a_i 
                                       >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                       [9U]) ? ((IData)(1U) 
                                                + (
                                                   vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                                   [9U] 
                                                   << 1U))
                                       : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                          [9U] << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__22__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x400U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0xaU]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__22__KET____DOT__u_div_step__a_i 
                                         >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                         [0xaU]) ? 
                                        ((IData)(1U) 
                                         + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                            [0xaU] 
                                            << 1U))
                                         : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                            [0xaU] 
                                            << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__21__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x800U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0xbU]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__21__KET____DOT__u_div_step__a_i 
                                         >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                         [0xbU]) ? 
                                        ((IData)(1U) 
                                         + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                            [0xbU] 
                                            << 1U))
                                         : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                            [0xbU] 
                                            << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__20__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0xcU]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__20__KET____DOT__u_div_step__a_i 
                                         >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                         [0xcU]) ? 
                                        ((IData)(1U) 
                                         + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                            [0xcU] 
                                            << 1U))
                                         : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                            [0xcU] 
                                            << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__19__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0xdU]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__19__KET____DOT__u_div_step__a_i 
                                         >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                         [0xdU]) ? 
                                        ((IData)(1U) 
                                         + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                            [0xdU] 
                                            << 1U))
                                         : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                            [0xdU] 
                                            << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__18__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0xeU]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__18__KET____DOT__u_div_step__a_i 
                                         >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                         [0xeU]) ? 
                                        ((IData)(1U) 
                                         + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                            [0xeU] 
                                            << 1U))
                                         : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                            [0xeU] 
                                            << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__17__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x8000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0xfU]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__17__KET____DOT__u_div_step__a_i 
                                         >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                         [0xfU]) ? 
                                        ((IData)(1U) 
                                         + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                            [0xfU] 
                                            << 1U))
                                         : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                            [0xfU] 
                                            << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__16__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x10000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x10U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__16__KET____DOT__u_div_step__a_i 
                                          >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                          [0x10U]) ? 
                                         ((IData)(1U) 
                                          + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x10U] 
                                             << 1U))
                                          : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x10U] 
                                             << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__15__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x20000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x11U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__15__KET____DOT__u_div_step__a_i 
                                          >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                          [0x11U]) ? 
                                         ((IData)(1U) 
                                          + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x11U] 
                                             << 1U))
                                          : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x11U] 
                                             << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__14__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x40000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x12U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__14__KET____DOT__u_div_step__a_i 
                                          >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                          [0x12U]) ? 
                                         ((IData)(1U) 
                                          + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x12U] 
                                             << 1U))
                                          : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x12U] 
                                             << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__13__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x80000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x13U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__13__KET____DOT__u_div_step__a_i 
                                          >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                          [0x13U]) ? 
                                         ((IData)(1U) 
                                          + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x13U] 
                                             << 1U))
                                          : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x13U] 
                                             << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__12__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x100000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x14U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__12__KET____DOT__u_div_step__a_i 
                                          >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                          [0x14U]) ? 
                                         ((IData)(1U) 
                                          + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x14U] 
                                             << 1U))
                                          : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x14U] 
                                             << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__11__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x200000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x15U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__11__KET____DOT__u_div_step__a_i 
                                          >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                          [0x15U]) ? 
                                         ((IData)(1U) 
                                          + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x15U] 
                                             << 1U))
                                          : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x15U] 
                                             << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__10__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x400000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x16U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__10__KET____DOT__u_div_step__a_i 
                                          >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                          [0x16U]) ? 
                                         ((IData)(1U) 
                                          + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x16U] 
                                             << 1U))
                                          : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x16U] 
                                             << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__9__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x800000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x17U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__9__KET____DOT__u_div_step__a_i 
                                          >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                          [0x17U]) ? 
                                         ((IData)(1U) 
                                          + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x17U] 
                                             << 1U))
                                          : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x17U] 
                                             << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__8__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x1000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x18U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__8__KET____DOT__u_div_step__a_i 
                                          >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                          [0x18U]) ? 
                                         ((IData)(1U) 
                                          + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x18U] 
                                             << 1U))
                                          : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x18U] 
                                             << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__7__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x2000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x19U]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__7__KET____DOT__u_div_step__a_i 
                                          >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                          [0x19U]) ? 
                                         ((IData)(1U) 
                                          + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x19U] 
                                             << 1U))
                                          : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x19U] 
                                             << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__6__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x4000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x1aU]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__6__KET____DOT__u_div_step__a_i 
                                          >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                          [0x1aU]) ? 
                                         ((IData)(1U) 
                                          + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x1aU] 
                                             << 1U))
                                          : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x1aU] 
                                             << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__5__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x8000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x1bU]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__5__KET____DOT__u_div_step__a_i 
                                          >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                          [0x1bU]) ? 
                                         ((IData)(1U) 
                                          + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x1bU] 
                                             << 1U))
                                          : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x1bU] 
                                             << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__4__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x10000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x1cU]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__4__KET____DOT__u_div_step__a_i 
                                          >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                          [0x1cU]) ? 
                                         ((IData)(1U) 
                                          + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x1cU] 
                                             << 1U))
                                          : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x1cU] 
                                             << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__3__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x20000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x1dU]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__3__KET____DOT__u_div_step__a_i 
                                          >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                          [0x1dU]) ? 
                                         ((IData)(1U) 
                                          + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x1dU] 
                                             << 1U))
                                          : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x1dU] 
                                             << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__2__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x40000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x1eU]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__2__KET____DOT__u_div_step__a_i 
                                          >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                          [0x1eU]) ? 
                                         ((IData)(1U) 
                                          + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x1eU] 
                                             << 1U))
                                          : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x1eU] 
                                             << 1U)))
                    : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__1__KET____DOT__u_div_step__acc_o 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? ((0x80000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp)
                    ? ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                        [0x1fU]) ? 0U : ((vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__1__KET____DOT__u_div_step__a_i 
                                          >= vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp
                                          [0x1fU]) ? 
                                         ((IData)(1U) 
                                          + (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x1fU] 
                                             << 1U))
                                          : (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
                                             [0x1fU] 
                                             << 1U)))
                    : 0U) : 0U);
        __Vtemp19 = ((1U & (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                             >> 1U) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                       >> 2U))) ? vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o
                      : ((1U & (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                 >> 1U) & (~ ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                              >> 2U))))
                          ? 0x13U : ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_ctrl_jump_enable)
                                      ? 0x13U : ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__rom_ce_o)
                                                  ? 
                                                 ((vlSymsp->TOP__test_top__dpram0.__PVT__mem
                                                   [
                                                   (0xffffcU 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__rom_addr_o)] 
                                                   << 0x18U) 
                                                  | ((vlSymsp->TOP__test_top__dpram0.__PVT__mem
                                                      [
                                                      (0xfffffU 
                                                       & ((IData)(1U) 
                                                          + 
                                                          (0xffffcU 
                                                           & vlSymsp->TOP__test_top__core_top0.__PVT__rom_addr_o)))] 
                                                      << 0x10U) 
                                                     | ((vlSymsp->TOP__test_top__dpram0.__PVT__mem
                                                         [
                                                         (0xfffffU 
                                                          & ((IData)(2U) 
                                                             + 
                                                             (0xffffcU 
                                                              & vlSymsp->TOP__test_top__core_top0.__PVT__rom_addr_o)))] 
                                                         << 8U) 
                                                        | vlSymsp->TOP__test_top__dpram0.__PVT__mem
                                                        [
                                                        (0xfffffU 
                                                         & ((IData)(3U) 
                                                            + 
                                                            (0xffffcU 
                                                             & vlSymsp->TOP__test_top__core_top0.__PVT__rom_addr_o)))])))
                                                  : 0U))));
    }
    vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
        = __Vtemp19;
    __Vdly__id_exe_inst_o = ((IData)(vlTOPp->rst_i)
                              ? 0x13U : ((1U & (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                                 >> 2U) 
                                                & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                                   >> 3U)))
                                          ? vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o
                                          : ((1U & 
                                              (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                                >> 2U) 
                                               & (~ 
                                                  ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o) 
                                                   >> 3U))))
                                              ? 0x13U
                                              : ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_ctrl_jump_enable)
                                                  ? 0x13U
                                                  : vlSymsp->TOP__test_top__core_top0.__PVT__id_inst_o))));
    __Vtemp22[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x1eU][0U];
    __Vtemp22[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x1eU][1U];
    __Vtemp22[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x1eU][2U];
    VL_EXTEND_WQ(65,64, __Vtemp23, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0x1eU]);
    VL_ADD_W(3, __Vtemp24, __Vtemp22, __Vtemp23);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x40000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x1eU]) ? __Vtemp24[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x1eU][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x40000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x1eU]) ? __Vtemp24[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x1eU][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x40000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0x1eU]) ? __Vtemp24[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0x1eU][2U])) : 0U) : 0U);
    }
    __Vtemp37[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x1dU][0U];
    __Vtemp37[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x1dU][1U];
    __Vtemp37[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x1dU][2U];
    VL_EXTEND_WQ(65,64, __Vtemp38, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0x1dU]);
    VL_ADD_W(3, __Vtemp39, __Vtemp37, __Vtemp38);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x20000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x1dU]) ? __Vtemp39[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x1dU][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x20000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x1dU]) ? __Vtemp39[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x1dU][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x20000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0x1dU]) ? __Vtemp39[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0x1dU][2U])) : 0U) : 0U);
    }
    __Vtemp52[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x1cU][0U];
    __Vtemp52[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x1cU][1U];
    __Vtemp52[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x1cU][2U];
    VL_EXTEND_WQ(65,64, __Vtemp53, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0x1cU]);
    VL_ADD_W(3, __Vtemp54, __Vtemp52, __Vtemp53);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x10000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x1cU]) ? __Vtemp54[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x1cU][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x10000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x1cU]) ? __Vtemp54[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x1cU][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x10000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0x1cU]) ? __Vtemp54[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0x1cU][2U])) : 0U) : 0U);
    }
    __Vtemp67[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x1bU][0U];
    __Vtemp67[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x1bU][1U];
    __Vtemp67[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x1bU][2U];
    VL_EXTEND_WQ(65,64, __Vtemp68, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0x1bU]);
    VL_ADD_W(3, __Vtemp69, __Vtemp67, __Vtemp68);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x8000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x1bU]) ? __Vtemp69[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x1bU][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x8000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x1bU]) ? __Vtemp69[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x1bU][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x8000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0x1bU]) ? __Vtemp69[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0x1bU][2U])) : 0U) : 0U);
    }
    __Vtemp82[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x1aU][0U];
    __Vtemp82[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x1aU][1U];
    __Vtemp82[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x1aU][2U];
    VL_EXTEND_WQ(65,64, __Vtemp83, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0x1aU]);
    VL_ADD_W(3, __Vtemp84, __Vtemp82, __Vtemp83);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x4000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x1aU]) ? __Vtemp84[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x1aU][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x4000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x1aU]) ? __Vtemp84[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x1aU][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x4000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0x1aU]) ? __Vtemp84[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0x1aU][2U])) : 0U) : 0U);
    }
    __Vtemp97[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x19U][0U];
    __Vtemp97[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x19U][1U];
    __Vtemp97[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x19U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp98, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0x19U]);
    VL_ADD_W(3, __Vtemp99, __Vtemp97, __Vtemp98);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x2000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x19U]) ? __Vtemp99[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x19U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x2000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x19U]) ? __Vtemp99[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x19U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x2000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0x19U]) ? __Vtemp99[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0x19U][2U])) : 0U) : 0U);
    }
    __Vtemp112[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x18U][0U];
    __Vtemp112[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x18U][1U];
    __Vtemp112[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x18U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp113, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0x18U]);
    VL_ADD_W(3, __Vtemp114, __Vtemp112, __Vtemp113);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x1000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x18U]) ? __Vtemp114[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x18U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x1000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x18U]) ? __Vtemp114[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x18U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x1000000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0x18U]) ? __Vtemp114[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0x18U][2U])) : 0U) : 0U);
    }
    __Vtemp127[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x17U][0U];
    __Vtemp127[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x17U][1U];
    __Vtemp127[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x17U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp128, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0x17U]);
    VL_ADD_W(3, __Vtemp129, __Vtemp127, __Vtemp128);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x800000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x17U]) ? __Vtemp129[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x17U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x800000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x17U]) ? __Vtemp129[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x17U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x800000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0x17U]) ? __Vtemp129[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0x17U][2U])) : 0U) : 0U);
    }
    __Vtemp142[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x16U][0U];
    __Vtemp142[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x16U][1U];
    __Vtemp142[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x16U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp143, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0x16U]);
    VL_ADD_W(3, __Vtemp144, __Vtemp142, __Vtemp143);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x400000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x16U]) ? __Vtemp144[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x16U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x400000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x16U]) ? __Vtemp144[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x16U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x400000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0x16U]) ? __Vtemp144[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0x16U][2U])) : 0U) : 0U);
    }
    __Vtemp157[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x15U][0U];
    __Vtemp157[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x15U][1U];
    __Vtemp157[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x15U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp158, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0x15U]);
    VL_ADD_W(3, __Vtemp159, __Vtemp157, __Vtemp158);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x200000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x15U]) ? __Vtemp159[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x15U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x200000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x15U]) ? __Vtemp159[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x15U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x200000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0x15U]) ? __Vtemp159[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0x15U][2U])) : 0U) : 0U);
    }
    __Vtemp172[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x14U][0U];
    __Vtemp172[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x14U][1U];
    __Vtemp172[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x14U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp173, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0x14U]);
    VL_ADD_W(3, __Vtemp174, __Vtemp172, __Vtemp173);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x100000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x14U]) ? __Vtemp174[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x14U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x100000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x14U]) ? __Vtemp174[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x14U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x100000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0x14U]) ? __Vtemp174[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0x14U][2U])) : 0U) : 0U);
    }
    __Vtemp187[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x13U][0U];
    __Vtemp187[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x13U][1U];
    __Vtemp187[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x13U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp188, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0x13U]);
    VL_ADD_W(3, __Vtemp189, __Vtemp187, __Vtemp188);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x80000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x13U]) ? __Vtemp189[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x13U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x80000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x13U]) ? __Vtemp189[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x13U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x80000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0x13U]) ? __Vtemp189[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0x13U][2U])) : 0U) : 0U);
    }
    __Vtemp202[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x12U][0U];
    __Vtemp202[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x12U][1U];
    __Vtemp202[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x12U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp203, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0x12U]);
    VL_ADD_W(3, __Vtemp204, __Vtemp202, __Vtemp203);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x40000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x12U]) ? __Vtemp204[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x12U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x40000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x12U]) ? __Vtemp204[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x12U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x40000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0x12U]) ? __Vtemp204[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0x12U][2U])) : 0U) : 0U);
    }
    __Vtemp217[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x11U][0U];
    __Vtemp217[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x11U][1U];
    __Vtemp217[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x11U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp218, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0x11U]);
    VL_ADD_W(3, __Vtemp219, __Vtemp217, __Vtemp218);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x20000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x11U]) ? __Vtemp219[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x11U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x20000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x11U]) ? __Vtemp219[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x11U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x20000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0x11U]) ? __Vtemp219[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0x11U][2U])) : 0U) : 0U);
    }
    __Vtemp232[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x10U][0U];
    __Vtemp232[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x10U][1U];
    __Vtemp232[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0x10U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp233, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0x10U]);
    VL_ADD_W(3, __Vtemp234, __Vtemp232, __Vtemp233);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x10000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x10U]) ? __Vtemp234[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x10U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x10000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0x10U]) ? __Vtemp234[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0x10U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x10000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0x10U]) ? __Vtemp234[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0x10U][2U])) : 0U) : 0U);
    }
    __Vtemp247[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xfU][0U];
    __Vtemp247[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xfU][1U];
    __Vtemp247[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xfU][2U];
    VL_EXTEND_WQ(65,64, __Vtemp248, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0xfU]);
    VL_ADD_W(3, __Vtemp249, __Vtemp247, __Vtemp248);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x8000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0xfU]) ? __Vtemp249[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0xfU][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x8000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0xfU]) ? __Vtemp249[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0xfU][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x8000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0xfU]) ? __Vtemp249[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0xfU][2U])) : 0U) : 0U);
    }
    __Vtemp262[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xeU][0U];
    __Vtemp262[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xeU][1U];
    __Vtemp262[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xeU][2U];
    VL_EXTEND_WQ(65,64, __Vtemp263, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0xeU]);
    VL_ADD_W(3, __Vtemp264, __Vtemp262, __Vtemp263);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0xeU]) ? __Vtemp264[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0xeU][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0xeU]) ? __Vtemp264[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0xeU][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0xeU]) ? __Vtemp264[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0xeU][2U])) : 0U) : 0U);
    }
    __Vtemp277[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xdU][0U];
    __Vtemp277[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xdU][1U];
    __Vtemp277[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xdU][2U];
    VL_EXTEND_WQ(65,64, __Vtemp278, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0xdU]);
    VL_ADD_W(3, __Vtemp279, __Vtemp277, __Vtemp278);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0xdU]) ? __Vtemp279[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0xdU][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0xdU]) ? __Vtemp279[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0xdU][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0xdU]) ? __Vtemp279[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0xdU][2U])) : 0U) : 0U);
    }
    __Vtemp292[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xcU][0U];
    __Vtemp292[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xcU][1U];
    __Vtemp292[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xcU][2U];
    VL_EXTEND_WQ(65,64, __Vtemp293, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0xcU]);
    VL_ADD_W(3, __Vtemp294, __Vtemp292, __Vtemp293);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0xcU]) ? __Vtemp294[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0xcU][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0xcU]) ? __Vtemp294[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0xcU][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0xcU]) ? __Vtemp294[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0xcU][2U])) : 0U) : 0U);
    }
    __Vtemp307[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xbU][0U];
    __Vtemp307[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xbU][1U];
    __Vtemp307[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xbU][2U];
    VL_EXTEND_WQ(65,64, __Vtemp308, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0xbU]);
    VL_ADD_W(3, __Vtemp309, __Vtemp307, __Vtemp308);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x800U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0xbU]) ? __Vtemp309[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0xbU][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x800U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0xbU]) ? __Vtemp309[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0xbU][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x800U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0xbU]) ? __Vtemp309[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0xbU][2U])) : 0U) : 0U);
    }
    __Vtemp322[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xaU][0U];
    __Vtemp322[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xaU][1U];
    __Vtemp322[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0xaU][2U];
    VL_EXTEND_WQ(65,64, __Vtemp323, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0xaU]);
    VL_ADD_W(3, __Vtemp324, __Vtemp322, __Vtemp323);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x400U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0xaU]) ? __Vtemp324[0U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0xaU][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x400U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0xaU]) ? __Vtemp324[1U] : 
                       vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0xaU][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x400U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0xaU]) ? __Vtemp324[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0xaU][2U])) : 0U) : 0U);
    }
    __Vtemp337[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [9U][0U];
    __Vtemp337[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [9U][1U];
    __Vtemp337[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [9U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp338, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [9U]);
    VL_ADD_W(3, __Vtemp339, __Vtemp337, __Vtemp338);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x200U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [9U]) ? __Vtemp339[0U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [9U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x200U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [9U]) ? __Vtemp339[1U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [9U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x200U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [9U]) ? __Vtemp339[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [9U][2U])) : 0U) : 0U);
    }
    __Vtemp352[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [8U][0U];
    __Vtemp352[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [8U][1U];
    __Vtemp352[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [8U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp353, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [8U]);
    VL_ADD_W(3, __Vtemp354, __Vtemp352, __Vtemp353);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x100U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [8U]) ? __Vtemp354[0U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [8U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x100U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [8U]) ? __Vtemp354[1U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [8U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x100U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [8U]) ? __Vtemp354[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [8U][2U])) : 0U) : 0U);
    }
    __Vtemp367[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [7U][0U];
    __Vtemp367[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [7U][1U];
    __Vtemp367[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [7U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp368, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [7U]);
    VL_ADD_W(3, __Vtemp369, __Vtemp367, __Vtemp368);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x80U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [7U]) ? __Vtemp369[0U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [7U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x80U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [7U]) ? __Vtemp369[1U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [7U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x80U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [7U]) ? __Vtemp369[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [7U][2U])) : 0U) : 0U);
    }
    __Vtemp382[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [6U][0U];
    __Vtemp382[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [6U][1U];
    __Vtemp382[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [6U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp383, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [6U]);
    VL_ADD_W(3, __Vtemp384, __Vtemp382, __Vtemp383);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [6U]) ? __Vtemp384[0U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [6U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [6U]) ? __Vtemp384[1U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [6U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [6U]) ? __Vtemp384[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [6U][2U])) : 0U) : 0U);
    }
    __Vtemp397[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [5U][0U];
    __Vtemp397[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [5U][1U];
    __Vtemp397[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [5U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp398, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [5U]);
    VL_ADD_W(3, __Vtemp399, __Vtemp397, __Vtemp398);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [5U]) ? __Vtemp399[0U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [5U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [5U]) ? __Vtemp399[1U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [5U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [5U]) ? __Vtemp399[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [5U][2U])) : 0U) : 0U);
    }
    __Vtemp412[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [4U][0U];
    __Vtemp412[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [4U][1U];
    __Vtemp412[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [4U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp413, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [4U]);
    VL_ADD_W(3, __Vtemp414, __Vtemp412, __Vtemp413);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [4U]) ? __Vtemp414[0U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [4U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [4U]) ? __Vtemp414[1U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [4U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [4U]) ? __Vtemp414[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [4U][2U])) : 0U) : 0U);
    }
    __Vtemp427[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [3U][0U];
    __Vtemp427[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [3U][1U];
    __Vtemp427[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [3U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp428, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [3U]);
    VL_ADD_W(3, __Vtemp429, __Vtemp427, __Vtemp428);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [3U]) ? __Vtemp429[0U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [3U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [3U]) ? __Vtemp429[1U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [3U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [3U]) ? __Vtemp429[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [3U][2U])) : 0U) : 0U);
    }
    __Vtemp442[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [2U][0U];
    __Vtemp442[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [2U][1U];
    __Vtemp442[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [2U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp443, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [2U]);
    VL_ADD_W(3, __Vtemp444, __Vtemp442, __Vtemp443);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [2U]) ? __Vtemp444[0U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [2U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [2U]) ? __Vtemp444[1U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [2U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [2U]) ? __Vtemp444[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [2U][2U])) : 0U) : 0U);
    }
    __Vtemp457[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [1U][0U];
    __Vtemp457[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [1U][1U];
    __Vtemp457[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [1U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp458, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [1U]);
    VL_ADD_W(3, __Vtemp459, __Vtemp457, __Vtemp458);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__acc_o[2U] = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [1U]) ? __Vtemp459[0U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [1U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [1U]) ? __Vtemp459[1U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [1U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [1U]) ? __Vtemp459[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [1U][2U])) : 0U) : 0U);
    }
    __Vtemp472[0U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0U][0U];
    __Vtemp472[1U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0U][1U];
    __Vtemp472[2U] = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
        [0U][2U];
    VL_EXTEND_WQ(65,64, __Vtemp473, vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp
                 [0U]);
    VL_ADD_W(3, __Vtemp474, __Vtemp472, __Vtemp473);
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__acc_o[0U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__acc_o[1U] = 0U;
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__acc_o[2U] = 0U;
        vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_addr_o = 0U;
        vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__acc_o[0U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0U]) ? __Vtemp474[0U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0U][0U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__acc_o[1U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                        [0U]) ? __Vtemp474[1U] : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                       [0U][1U]) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__acc_o[2U] 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp)
                    ? (1U & ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp
                              [0U]) ? __Vtemp474[2U]
                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                             [0U][2U])) : 0U) : 0U);
        vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_addr_o 
            = vlSymsp->TOP__test_top__core_top0.__PVT__exe_addr_o;
        vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o 
            = ((IData)(vlTOPp->rst_i) ? 0U : ((0x40U 
                                               & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                               ? 0U
                                               : ((0x20U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                   ? 
                                                  ((0x10U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                    ? 0U
                                                    : 
                                                   ((8U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                     ? 0U
                                                     : 
                                                    ((4U 
                                                      & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                      ? 0U
                                                      : 
                                                     ((2U 
                                                       & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                       ? 
                                                      ((1U 
                                                        & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                        ? (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_mem_op_o)
                                                        : 0U)
                                                       : 0U))))
                                                   : 
                                                  ((0x10U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                    ? 0U
                                                    : 
                                                   ((8U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                     ? 0U
                                                     : 
                                                    ((4U 
                                                      & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                      ? 0U
                                                      : 
                                                     ((2U 
                                                       & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                       ? 
                                                      ((1U 
                                                        & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                        ? (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_mem_op_o)
                                                        : 0U)
                                                       : 0U)))))));
    }
    vlSymsp->TOP__test_top__core_top0.__PVT__rom_addr_o 
        = __Vdly__rom_addr_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
        = __Vdly__id_exe_inst_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0x1fU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__u_div_step0__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp 
        = (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__u_div_step0__ready_o) 
            << 0x1fU) | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__1__KET____DOT__u_div_step__ready_o) 
                          << 0x1eU) | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__2__KET____DOT__u_div_step__ready_o) 
                                        << 0x1dU) | 
                                       (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__3__KET____DOT__u_div_step__ready_o) 
                                         << 0x1cU) 
                                        | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__4__KET____DOT__u_div_step__ready_o) 
                                            << 0x1bU) 
                                           | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__5__KET____DOT__u_div_step__ready_o) 
                                               << 0x1aU) 
                                              | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__6__KET____DOT__u_div_step__ready_o) 
                                                  << 0x19U) 
                                                 | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__7__KET____DOT__u_div_step__ready_o) 
                                                     << 0x18U) 
                                                    | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__8__KET____DOT__u_div_step__ready_o) 
                                                        << 0x17U) 
                                                       | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__9__KET____DOT__u_div_step__ready_o) 
                                                           << 0x16U) 
                                                          | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__10__KET____DOT__u_div_step__ready_o) 
                                                              << 0x15U) 
                                                             | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__11__KET____DOT__u_div_step__ready_o) 
                                                                 << 0x14U) 
                                                                | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__12__KET____DOT__u_div_step__ready_o) 
                                                                    << 0x13U) 
                                                                   | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__13__KET____DOT__u_div_step__ready_o) 
                                                                       << 0x12U) 
                                                                      | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__14__KET____DOT__u_div_step__ready_o) 
                                                                          << 0x11U) 
                                                                         | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__15__KET____DOT__u_div_step__ready_o) 
                                                                             << 0x10U) 
                                                                            | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__16__KET____DOT__u_div_step__ready_o) 
                                                                                << 0xfU) 
                                                                               | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__17__KET____DOT__u_div_step__ready_o) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__18__KET____DOT__u_div_step__ready_o) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__19__KET____DOT__u_div_step__ready_o) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__20__KET____DOT__u_div_step__ready_o) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__21__KET____DOT__u_div_step__ready_o) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__22__KET____DOT__u_div_step__ready_o) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__23__KET____DOT__u_div_step__ready_o) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__24__KET____DOT__u_div_step__ready_o) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__25__KET____DOT__u_div_step__ready_o) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__26__KET____DOT__u_div_step__ready_o) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__27__KET____DOT__u_div_step__ready_o) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__28__KET____DOT__u_div_step__ready_o) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__29__KET____DOT__u_div_step__ready_o) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__30__KET____DOT__u_div_step__ready_o) 
                                                                                << 1U) 
                                                                                | (IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__31__KET____DOT__u_div_step__ready_o))))))))))))))))))))))))))))))));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xfffffffeU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | (IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__ready_o));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0x1fU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__u_div_step0__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_b_j0__DOT__op1_eq_op2 
        = (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
           == vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o);
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__signed_adjust 
        = (1U & ((vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                  ^ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o) 
                 >> 0x1fU));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0x1fU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__u_div_step0__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__31__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__30__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__29__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[3U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__28__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[4U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__27__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[5U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__26__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[6U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__25__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[7U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__24__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[8U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__23__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[9U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__22__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0xaU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__21__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0xbU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__20__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0xcU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__19__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0xdU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__18__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0xeU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__17__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0xfU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__16__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0x10U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__15__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0x11U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__14__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0x12U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__13__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0x13U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__12__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0x14U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__11__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0x15U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__10__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0x16U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__9__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0x17U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__8__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0x18U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__7__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0x19U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__6__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0x1aU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__5__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0x1bU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__4__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0x1cU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__3__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0x1dU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__2__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__b_temp[0x1eU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__1__KET____DOT__u_div_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__u_mult_step0__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__31__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__30__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__29__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[3U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__28__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[4U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__27__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[5U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__26__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[6U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__25__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[7U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__24__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[8U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__23__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[9U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__22__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0xaU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__21__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0xbU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__20__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0xcU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__19__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0xdU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__18__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0xeU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__17__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0xfU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__16__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0x10U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__15__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0x11U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__14__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0x12U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__13__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0x13U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__12__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0x14U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__11__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0x15U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__10__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0x16U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__9__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0x17U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__8__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0x18U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__7__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0x19U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__6__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0x1aU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__5__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0x1bU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__4__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0x1cU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__3__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0x1dU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__2__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp[0x1eU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__1__KET____DOT__u_div_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0x7fffffffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__ready_o) 
              << 0x1fU));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xbfffffffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__ready_o) 
              << 0x1eU));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xdfffffffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__ready_o) 
              << 0x1dU));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xefffffffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__ready_o) 
              << 0x1cU));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xf7ffffffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__ready_o) 
              << 0x1bU));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xfbffffffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__ready_o) 
              << 0x1aU));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xfdffffffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__ready_o) 
              << 0x19U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xfeffffffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__ready_o) 
              << 0x18U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xff7fffffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__ready_o) 
              << 0x17U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xffbfffffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__ready_o) 
              << 0x16U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xffdfffffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__ready_o) 
              << 0x15U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xffefffffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__ready_o) 
              << 0x14U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xfff7ffffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__ready_o) 
              << 0x13U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xfffbffffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__ready_o) 
              << 0x12U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xfffdffffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__ready_o) 
              << 0x11U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xfffeffffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__ready_o) 
              << 0x10U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xffff7fffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__ready_o) 
              << 0xfU));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xffffbfffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__ready_o) 
              << 0xeU));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xffffdfffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__ready_o) 
              << 0xdU));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xffffefffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__ready_o) 
              << 0xcU));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xfffff7ffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__ready_o) 
              << 0xbU));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xfffffbffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__ready_o) 
              << 0xaU));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xfffffdffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__ready_o) 
              << 9U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xfffffeffU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__ready_o) 
              << 8U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xffffff7fU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__ready_o) 
              << 7U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xffffffbfU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__ready_o) 
              << 6U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xffffffdfU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__ready_o) 
              << 5U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xffffffefU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__ready_o) 
              << 4U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xfffffff7U & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__ready_o) 
              << 3U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xfffffffbU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__ready_o) 
              << 2U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
        = ((0xfffffffdU & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__ready_o) 
              << 1U));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0x1fU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0x1fU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0x1eU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0x1eU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0x1dU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0x1dU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0x1cU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0x1cU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0x1bU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0x1bU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0x1aU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0x1aU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0x19U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0x19U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0x18U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0x18U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0x17U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0x17U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0x16U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0x16U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0x15U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0x15U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0x14U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0x14U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0x13U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0x13U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0x12U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0x12U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0x11U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0x11U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0x10U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0x10U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0xfU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0xfU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0xeU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0xeU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0xdU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0xdU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0xcU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0xcU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0xbU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0xbU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[0xaU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[0xaU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[9U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[9U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[8U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[8U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[7U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[7U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[6U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[6U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[5U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[5U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[4U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[4U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[3U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[3U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__b_temp[1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__b_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__a_temp[1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__a_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__31__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__30__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__29__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[3U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__28__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[4U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__27__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[5U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__26__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[6U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__25__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[7U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__24__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[8U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__23__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[9U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__22__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0xaU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__21__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0xbU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__20__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0xcU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__19__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0xdU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__18__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0xeU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__17__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0xfU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__16__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0x10U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__15__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0x11U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__14__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0x12U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__13__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0x13U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__12__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0x14U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__11__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0x15U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__10__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0x16U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__9__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0x17U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__8__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0x18U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__7__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0x19U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__6__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0x1aU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__5__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0x1bU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__4__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0x1cU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__3__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0x1dU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__2__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp[0x1eU] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellout__div_stepx__BRA__1__KET____DOT__u_div_step__acc_o;
    vlSymsp->TOP__test_top__core_top0.__PVT__rom_ce_o 
        = (1U & (~ (IData)(vlTOPp->rst_i)));
    vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__i_op2_o 
        = ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
            ? ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                    ? ((0xfffff000U & ((- (IData)((1U 
                                                   & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                      >> 0x1fU)))) 
                                       << 0xcU)) | 
                       (0xfffU & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                  >> 0x14U))) : ((0xfffff000U 
                                                  & ((- (IData)(
                                                                (1U 
                                                                 & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                                    >> 0x1fU)))) 
                                                     << 0xcU)) 
                                                 | (0xfffU 
                                                    & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                       >> 0x14U))))
                : ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                    ? (0x1fU & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                >> 0x14U)) : ((0xfffff000U 
                                               & ((- (IData)(
                                                             (1U 
                                                              & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                                 >> 0x1fU)))) 
                                                  << 0xcU)) 
                                              | (0xfffU 
                                                 & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                    >> 0x14U)))))
            : ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                    ? ((0xfffff000U & ((- (IData)((1U 
                                                   & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                      >> 0x1fU)))) 
                                       << 0xcU)) | 
                       (0xfffU & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                  >> 0x14U))) : ((0xfffff000U 
                                                  & ((- (IData)(
                                                                (1U 
                                                                 & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                                    >> 0x1fU)))) 
                                                     << 0xcU)) 
                                                 | (0xfffU 
                                                    & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                       >> 0x14U))))
                : ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                    ? (0x1fU & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                >> 0x14U)) : ((0xfffff000U 
                                               & ((- (IData)(
                                                             (1U 
                                                              & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                                 >> 0x1fU)))) 
                                                  << 0xcU)) 
                                              | (0xfffU 
                                                 & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                    >> 0x14U))))));
    vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_r 
        = ((0x33U == (0x7fU & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)) 
           & ((0U == (0x7fU & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                               >> 0x19U))) | (0x20U 
                                              == (0x7fU 
                                                  & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                     >> 0x19U)))));
    vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_m 
        = ((0x33U == (0x7fU & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)) 
           & (1U == (0x7fU & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                              >> 0x19U))));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1fU][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1fU][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1fU][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__31__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1eU][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1eU][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1eU][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__30__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1dU][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1dU][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1dU][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__29__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1cU][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1cU][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1cU][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__28__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1bU][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1bU][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1bU][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__27__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1aU][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1aU][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x1aU][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__26__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x19U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x19U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x19U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__25__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x18U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x18U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x18U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__24__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x17U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x17U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x17U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__23__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x16U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x16U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x16U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__22__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x15U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x15U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x15U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__21__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x14U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x14U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x14U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__20__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x13U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x13U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x13U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__19__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x12U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x12U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x12U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__18__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x11U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x11U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x11U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__17__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x10U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x10U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0x10U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__16__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xfU][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xfU][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xfU][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__15__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xeU][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xeU][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xeU][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__14__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xdU][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xdU][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xdU][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__13__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xcU][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xcU][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xcU][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__12__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xbU][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xbU][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xbU][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__11__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xaU][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xaU][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[0xaU][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__10__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[9U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[9U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[9U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__9__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[8U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[8U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[8U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__8__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[7U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[7U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[7U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__7__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[6U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[6U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[6U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__6__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[5U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[5U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[5U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__5__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[4U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[4U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[4U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__4__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[3U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[3U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[3U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__3__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[2U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[2U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[2U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__2__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[1U][0U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__acc_o[0U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[1U][1U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__acc_o[1U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp[1U][2U] 
        = vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__mul0__DOT____Vcellout__mult_stepx__BRA__1__KET____DOT__u_mult_step__acc_o[2U];
    vlSymsp->TOP__test_top__core_top0.__PVT__exe_ctrl_jump_addr 
        = ((0x63U == (0x7fU & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))
            ? ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                ? ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                    ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                        ? (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_addr_o 
                           + ((0xfffff000U & ((- (IData)(
                                                         (1U 
                                                          & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                             >> 0x1fU)))) 
                                              << 0xcU)) 
                              | ((0x800U & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                            << 4U)) 
                                 | ((0x7e0U & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                               >> 0x14U)) 
                                    | (0x1eU & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                >> 7U))))))
                        : (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_addr_o 
                           + ((0xfffff000U & ((- (IData)(
                                                         (1U 
                                                          & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                             >> 0x1fU)))) 
                                              << 0xcU)) 
                              | ((0x800U & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                            << 4U)) 
                                 | ((0x7e0U & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                               >> 0x14U)) 
                                    | (0x1eU & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                >> 7U)))))))
                    : ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                        ? (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_addr_o 
                           + ((0xfffff000U & ((- (IData)(
                                                         (1U 
                                                          & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                             >> 0x1fU)))) 
                                              << 0xcU)) 
                              | ((0x800U & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                            << 4U)) 
                                 | ((0x7e0U & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                               >> 0x14U)) 
                                    | (0x1eU & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                >> 7U))))))
                        : (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_addr_o 
                           + ((0xfffff000U & ((- (IData)(
                                                         (1U 
                                                          & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                             >> 0x1fU)))) 
                                              << 0xcU)) 
                              | ((0x800U & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                            << 4U)) 
                                 | ((0x7e0U & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                               >> 0x14U)) 
                                    | (0x1eU & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                >> 7U))))))))
                : ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                    ? 0U : ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                             ? (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_addr_o 
                                + ((0xfffff000U & (
                                                   (- (IData)(
                                                              (1U 
                                                               & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                                  >> 0x1fU)))) 
                                                   << 0xcU)) 
                                   | ((0x800U & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                 << 4U)) 
                                      | ((0x7e0U & 
                                          (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                           >> 0x14U)) 
                                         | (0x1eU & 
                                            (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                             >> 7U))))))
                             : (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_addr_o 
                                + ((0xfffff000U & (
                                                   (- (IData)(
                                                              (1U 
                                                               & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                                  >> 0x1fU)))) 
                                                   << 0xcU)) 
                                   | ((0x800U & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                 << 4U)) 
                                      | ((0x7e0U & 
                                          (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                           >> 0x14U)) 
                                         | (0x1eU & 
                                            (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                             >> 7U)))))))))
            : ((0x6fU == (0x7fU & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))
                ? (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_addr_o 
                   + vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                : ((0x67U == (0x7fU & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))
                    ? (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                       + vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                    : 0U)));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_r0__DOT__isType_r 
        = ((0x33U == (0x7fU & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) 
           & ((0U == (0x7fU & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                               >> 0x19U))) | (0x20U 
                                              == (0x7fU 
                                                  & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                     >> 0x19U)))));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__isType_m 
        = ((0x33U == (0x7fU & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) 
           & (1U == (0x7fU & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                              >> 0x19U))));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe_ctrl_jump_enable 
        = (1U & ((0x63U == (0x7fU & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))
                  ? ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                      ? ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                          ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                              ? (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                 >= vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                              : (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                 < vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o))
                          : ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                              ? VL_GTES_III(1,32,32, vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o, vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                              : VL_LTS_III(1,32,32, vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o, vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)))
                      : ((~ (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                             >> 0xdU)) & ((0x1000U 
                                           & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                           ? (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_b_j0__DOT__op1_eq_op2))
                                           : (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_b_j0__DOT__op1_eq_op2))))
                  : ((0x6fU == (0x7fU & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) 
                     | (0x67U == (0x7fU & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)))));
    vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__r_reg_we_o 
        = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_r) 
           | (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_m));
    vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__r_reg1_re_o 
        = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_r) 
           | (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_m));
    vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__r_reg2_re_o 
        = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_r) 
           | (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_m));
}

VL_INLINE_OPT void Vtest_top_core_top::_sequent__TOP__test_top__core_top0__4(Vtest_top__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtest_top_core_top::_sequent__TOP__test_top__core_top0__4\n"); );
    Vtest_top* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    vlSymsp->TOP__test_top__core_top0.__PVT__mem_wb_reg_we_o 
        = ((IData)(vlTOPp->rst_i) | (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__mem_reg_we_o));
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.__PVT__mem_wb_reg_waddr_o = 0U;
        vlSymsp->TOP__test_top__core_top0.__PVT__mem_wb_reg_wdata_o = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.__PVT__mem_wb_reg_waddr_o 
            = vlSymsp->TOP__test_top__core_top0.__PVT__mem_reg_waddr_o;
        vlSymsp->TOP__test_top__core_top0.__PVT__mem_wb_reg_wdata_o 
            = vlSymsp->TOP__test_top__core_top0.__PVT__mem_reg_wdata_o;
    }
}

VL_INLINE_OPT void Vtest_top_core_top::_combo__TOP__test_top__core_top0__5(Vtest_top__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtest_top_core_top::_combo__TOP__test_top__core_top0__5\n"); );
    Vtest_top* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.__PVT__id_inst_o = 0x13U;
        vlSymsp->TOP__test_top__core_top0.__PVT__id_inst_addr_o = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.__PVT__id_inst_o 
            = ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                    ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                        ? 0x13U : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                    ? ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                        ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                            ? ((1U 
                                                & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                ? vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o
                                                : 0x13U)
                                            : 0x13U)
                                        : 0x13U) : 
                                   ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                     ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                         ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                             ? vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o
                                             : 0x13U)
                                         : 0x13U) : 
                                    ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                      ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                          ? vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o
                                          : 0x13U) : 0x13U))))
                    : 0x13U) : ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                 ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                     ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                         ? 0x13U : 
                                        ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                          ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                              ? ((1U 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                  ? vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o
                                                  : 0x13U)
                                              : 0x13U)
                                          : ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                              ? ((1U 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                  ? vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o
                                                  : 0x13U)
                                              : 0x13U)))
                                     : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                         ? 0x13U : 
                                        ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                          ? 0x13U : 
                                         ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                           ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o
                                               : 0x13U)
                                           : 0x13U))))
                                 : ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                     ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                         ? 0x13U : 
                                        ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                          ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                              ? ((1U 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                  ? vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o
                                                  : 0x13U)
                                              : 0x13U)
                                          : ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                              ? ((1U 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                  ? vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o
                                                  : 0x13U)
                                              : 0x13U)))
                                     : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                         ? 0x13U : 
                                        ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                          ? 0x13U : 
                                         ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                           ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o
                                               : 0x13U)
                                           : 0x13U))))));
        vlSymsp->TOP__test_top__core_top0.__PVT__id_inst_addr_o 
            = ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                    ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                        ? 0U : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                 ? ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                     ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                         ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                             ? vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_addr_o
                                             : 0U) : 0U)
                                     : 0U) : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? ((2U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  ((1U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_addr_o
                                                    : 0U)
                                                   : 0U)
                                               : ((2U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  ((1U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_addr_o
                                                    : 0U)
                                                   : 0U))))
                    : 0U) : 0U);
    }
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_mem_we_o 
        = ((~ (IData)(vlTOPp->rst_i)) & (0x23U == (0x7fU 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)));
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_mem_op_o = 0U;
        vlSymsp->TOP__test_top__core_top0.__PVT__exe_reg_waddr_o = 0U;
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_mem_data_o = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_mem_op_o 
            = ((0x23U == (0x7fU & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))
                ? ((0U == (7U & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                 >> 0xcU))) ? 1U : 
                   ((1U == (7U & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                  >> 0xcU))) ? 2U : 
                    ((2U == (7U & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                   >> 0xcU))) ? 3U : 0U)))
                : ((3U == (0x7fU & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))
                    ? ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                        ? ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                            ? 0U : ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                     ? 0xdU : 0xcU))
                        : ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                            ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                ? 0U : 0xbU) : ((0x1000U 
                                                 & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                 ? 0xaU
                                                 : 9U)))
                    : 0U));
        vlSymsp->TOP__test_top__core_top0.__PVT__exe_reg_waddr_o 
            = ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                    ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                        ? 0U : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                 ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                     ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                         ? (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_waddr_o)
                                         : 0U) : 0U)
                                 : 0U)) : 0U) : ((0x20U 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                  ? 
                                                 ((0x10U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                   ? 
                                                  ((8U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                     ? 
                                                    ((2U 
                                                      & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                      ? 
                                                     ((1U 
                                                       & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                       ? (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_waddr_o)
                                                       : 0U)
                                                      : 0U)
                                                     : 
                                                    ((2U 
                                                      & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                      ? 
                                                     ((1U 
                                                       & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                       ? (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_waddr_o)
                                                       : 0U)
                                                      : 0U)))
                                                   : 
                                                  ((8U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                     ? 0U
                                                     : 
                                                    ((2U 
                                                      & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                      ? 
                                                     ((1U 
                                                       & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                       ? (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_waddr_o)
                                                       : 0U)
                                                      : 0U))))
                                                  : 
                                                 ((0x10U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                   ? 
                                                  ((8U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                     ? 
                                                    ((2U 
                                                      & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                      ? 
                                                     ((1U 
                                                       & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                       ? (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_waddr_o)
                                                       : 0U)
                                                      : 0U)
                                                     : 
                                                    ((2U 
                                                      & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                      ? 
                                                     ((1U 
                                                       & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                       ? 
                                                      ((0x4000U 
                                                        & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                        ? 
                                                       ((0x2000U 
                                                         & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                         ? (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_waddr_o)
                                                         : 
                                                        ((0x1000U 
                                                          & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                          ? 
                                                         ((0U 
                                                           == 
                                                           (0x7fU 
                                                            & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                               >> 0x19U)))
                                                           ? (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_waddr_o)
                                                           : 
                                                          ((0x20U 
                                                            == 
                                                            (0x7fU 
                                                             & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                                >> 0x19U)))
                                                            ? (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_waddr_o)
                                                            : 0U))
                                                          : (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_waddr_o)))
                                                        : (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_waddr_o))
                                                       : 0U)
                                                      : 0U)))
                                                   : 
                                                  ((8U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                     ? 0U
                                                     : 
                                                    ((2U 
                                                      & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                      ? 
                                                     ((1U 
                                                       & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                       ? (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_waddr_o)
                                                       : 0U)
                                                      : 0U))))));
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_mem_data_o 
            = ((0x23U == (0x7fU & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))
                ? vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o
                : 0U);
    }
    if ((1U & (~ (IData)(vlTOPp->rst_i)))) {
        if ((1U & (~ (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                      >> 6U)))) {
            if ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                if ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                    if ((1U & (~ (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                  >> 3U)))) {
                        if ((1U & (~ (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                      >> 2U)))) {
                            if ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                                if ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                                    vlSymsp->TOP__test_top__core_top0.__PVT__exe_ctrl_jump_addr = 0U;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((1U & (~ (IData)(vlTOPp->rst_i)))) {
        if ((1U & (~ (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                      >> 6U)))) {
            if ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                if ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                    if ((1U & (~ (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                  >> 3U)))) {
                        if ((1U & (~ (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                      >> 2U)))) {
                            if ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                                if ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                                    vlSymsp->TOP__test_top__core_top0.__PVT__exe_ctrl_jump_enable = 0U;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_mem_addr_o 
        = ((IData)(vlTOPp->rst_i) ? 0U : ((0x23U == 
                                           (0x7fU & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))
                                           ? (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                              + ((0xfffff000U 
                                                  & ((- (IData)(
                                                                (1U 
                                                                 & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                                    >> 0x1fU)))) 
                                                     << 0xcU)) 
                                                 | ((0xfe0U 
                                                     & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                        >> 0x14U)) 
                                                    | (0x1fU 
                                                       & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                          >> 7U)))))
                                           : ((3U == 
                                               (0x7fU 
                                                & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))
                                               ? (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                                  + 
                                                  ((0xfffff000U 
                                                    & ((- (IData)(
                                                                  (1U 
                                                                   & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                                      >> 0x1fU)))) 
                                                       << 0xcU)) 
                                                   | (0xfffU 
                                                      & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                         >> 0x14U))))
                                               : 0U)));
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
    } else {
        if ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
            if ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                if ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                } else {
                    if ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                        if ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                            if ((1U & (~ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))) {
                                vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                            }
                        } else {
                            vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                        }
                    } else {
                        vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                    }
                }
            } else {
                vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
            }
        } else {
            if ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                if ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                    if ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                        vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                    } else {
                        if ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                            if ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                                if ((1U & (~ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))) {
                                    vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                                }
                            } else {
                                vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                            }
                        } else {
                            if ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                                if ((1U & (~ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))) {
                                    vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                                }
                            } else {
                                vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                            }
                        }
                    }
                } else {
                    if ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                        vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                    } else {
                        if ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                            vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                        } else {
                            if ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                                if ((1U & (~ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))) {
                                    vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                                }
                            } else {
                                vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                            }
                        }
                    }
                }
            } else {
                if ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                    if ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                        vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                    } else {
                        if ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                            if ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                                if ((1U & (~ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))) {
                                    vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                                }
                            } else {
                                vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                            }
                        } else {
                            if ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                                if ((1U & (~ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))) {
                                    vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                                }
                            } else {
                                vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                            }
                        }
                    }
                } else {
                    if ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                        vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                    } else {
                        if ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                            vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                        } else {
                            if ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                                if ((1U & (~ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))) {
                                    vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                                }
                            } else {
                                vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o = 0U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_reg_we_o 
        = ((~ (IData)(vlTOPp->rst_i)) & ((0x23U != 
                                          (0x7fU & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) 
                                         & (3U == (0x7fU 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o))));
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.__PVT__ram_we_o = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.__PVT__ram_we_o 
            = vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_we_o;
        if ((8U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
            if ((4U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
                if ((2U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
                    vlSymsp->TOP__test_top__core_top0.__PVT__ram_we_o = 0U;
                }
            } else {
                if ((1U & (~ ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o)))) {
                        vlSymsp->TOP__test_top__core_top0.__PVT__ram_we_o = 0U;
                    }
                }
            }
        } else {
            if ((4U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
                vlSymsp->TOP__test_top__core_top0.__PVT__ram_we_o = 0U;
            } else {
                if ((1U & (~ ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o)))) {
                        vlSymsp->TOP__test_top__core_top0.__PVT__ram_we_o = 0U;
                    }
                }
            }
        }
    }
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.__PVT__ram_addr_o = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.__PVT__ram_addr_o 
            = vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_addr_o;
        if ((8U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
            if ((4U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
                if ((2U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
                    vlSymsp->TOP__test_top__core_top0.__PVT__ram_addr_o = 0U;
                }
            } else {
                if ((1U & (~ ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o)))) {
                        vlSymsp->TOP__test_top__core_top0.__PVT__ram_addr_o = 0U;
                    }
                }
            }
        } else {
            if ((4U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
                vlSymsp->TOP__test_top__core_top0.__PVT__ram_addr_o = 0U;
            } else {
                if ((1U & (~ ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o)))) {
                        vlSymsp->TOP__test_top__core_top0.__PVT__ram_addr_o = 0U;
                    }
                }
            }
        }
    }
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.__PVT__ram_ce_o = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.__PVT__ram_ce_o = 1U;
        if ((8U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
            if ((4U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
                if ((2U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
                    vlSymsp->TOP__test_top__core_top0.__PVT__ram_ce_o = 0U;
                }
            } else {
                if ((1U & (~ ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o)))) {
                        vlSymsp->TOP__test_top__core_top0.__PVT__ram_ce_o = 0U;
                    }
                }
            }
        } else {
            if ((4U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o))) {
                vlSymsp->TOP__test_top__core_top0.__PVT__ram_ce_o = 0U;
            } else {
                if ((1U & (~ ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_op_o)))) {
                        vlSymsp->TOP__test_top__core_top0.__PVT__ram_ce_o = 0U;
                    }
                }
            }
        }
    }
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.__PVT__id_reg_waddr_o = 0U;
        vlSymsp->TOP__test_top__core_top0.__PVT__id_reg1_addr_o = 0U;
        vlSymsp->TOP__test_top__core_top0.__PVT__id_reg2_addr_o = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.__PVT__id_reg_waddr_o 
            = (0x1fU & ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                         ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                             ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                 ? 0U : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                          ? ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                              ? ((2U 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                  ? 
                                                 ((1U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                   >> 7U)
                                                   : 0U)
                                                  : 0U)
                                              : 0U)
                                          : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                              ? ((2U 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                  ? 
                                                 ((1U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                   >> 7U)
                                                   : 0U)
                                                  : 0U)
                                              : 0U)))
                             : 0U) : ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                       ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                           ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? 0U
                                               : ((4U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  ((2U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   ((1U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                     ? 
                                                    (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                     >> 7U)
                                                     : 0U)
                                                    : 0U)
                                                   : 
                                                  ((2U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   ((1U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                     ? 
                                                    ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_r)
                                                      ? 
                                                     (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                      >> 7U)
                                                      : 
                                                     ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_m)
                                                       ? 
                                                      (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                       >> 7U)
                                                       : 0U))
                                                     : 0U)
                                                    : 0U)))
                                           : 0U) : 
                                      ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                        ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                            ? 0U : 
                                           ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                             ? ((2U 
                                                 & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                 ? 
                                                ((1U 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                  ? 
                                                 (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                  >> 7U)
                                                  : 0U)
                                                 : 0U)
                                             : ((2U 
                                                 & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                 ? 
                                                ((1U 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                  ? 
                                                 (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                  >> 7U)
                                                  : 0U)
                                                 : 0U)))
                                        : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                            ? 0U : 
                                           ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                             ? 0U : 
                                            ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                              ? ((1U 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                  ? 
                                                 (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                  >> 7U)
                                                  : 0U)
                                              : 0U)))))));
        vlSymsp->TOP__test_top__core_top0.__PVT__id_reg1_addr_o 
            = (0x1fU & ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                         ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                             ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                 ? 0U : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                          ? 0U : ((4U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 
                                                  ((2U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   ((1U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                     ? 
                                                    (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                     >> 0xfU)
                                                     : 0U)
                                                    : 0U)
                                                   : 
                                                  ((2U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   ((1U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                     ? 
                                                    (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                     >> 0xfU)
                                                     : 0U)
                                                    : 0U))))
                             : 0U) : ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                       ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                           ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? 0U
                                               : ((4U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 0U
                                                   : 
                                                  ((2U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   ((1U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                     ? 
                                                    ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_r)
                                                      ? 
                                                     (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                      >> 0xfU)
                                                      : 
                                                     ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_m)
                                                       ? 
                                                      (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                       >> 0xfU)
                                                       : 0U))
                                                     : 0U)
                                                    : 0U)))
                                           : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? 0U
                                               : ((4U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 0U
                                                   : 
                                                  ((2U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   ((1U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                     ? 
                                                    (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                     >> 0xfU)
                                                     : 0U)
                                                    : 0U))))
                                       : ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                           ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? 0U
                                               : ((4U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 0U
                                                   : 
                                                  ((2U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   ((1U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                     ? 
                                                    (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                     >> 0xfU)
                                                     : 0U)
                                                    : 0U)))
                                           : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? 0U
                                               : ((4U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 0U
                                                   : 
                                                  ((2U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   ((1U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                     ? 
                                                    (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                     >> 0xfU)
                                                     : 0U)
                                                    : 0U)))))));
        vlSymsp->TOP__test_top__core_top0.__PVT__id_reg2_addr_o 
            = (0x1fU & ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                         ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                             ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                 ? 0U : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                          ? 0U : ((4U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 0U
                                                   : 
                                                  ((2U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   ((1U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                     ? 
                                                    (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                     >> 0x14U)
                                                     : 0U)
                                                    : 0U))))
                             : 0U) : ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                       ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                           ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? 0U
                                               : ((4U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 0U
                                                   : 
                                                  ((2U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   ((1U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                     ? 
                                                    ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_r)
                                                      ? 
                                                     (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                      >> 0x14U)
                                                      : 
                                                     ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__inst_type_r__DOT__isType_m)
                                                       ? 
                                                      (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                       >> 0x14U)
                                                       : 0U))
                                                     : 0U)
                                                    : 0U)))
                                           : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                               ? 0U
                                               : ((4U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                   ? 0U
                                                   : 
                                                  ((2U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   ((1U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                     ? 
                                                    (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                     >> 0x14U)
                                                     : 0U)
                                                    : 0U))))
                                       : 0U)));
    }
    if ((1U & ((IData)(vlTOPp->rst_i) | (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_r0__DOT__isType_r))))) {
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__r_reg_we_o = 0U;
    } else {
        if ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
            if ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__r_reg_we_o = 1U;
            } else {
                if ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__r_reg_we_o = 1U;
                    if ((0U != (0x7fU & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                         >> 0x19U)))) {
                        if ((0x20U != (0x7fU & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                >> 0x19U)))) {
                            vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__r_reg_we_o = 0U;
                        }
                    }
                } else {
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__r_reg_we_o = 1U;
                }
            }
        } else {
            if ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__r_reg_we_o = 1U;
            } else {
                if ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__r_reg_we_o = 1U;
                } else {
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__r_reg_we_o = 1U;
                    if ((0U != (0x7fU & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                         >> 0x19U)))) {
                        if ((0x20U != (0x7fU & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                >> 0x19U)))) {
                            vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__r_reg_we_o = 0U;
                        }
                    }
                }
            }
        }
    }
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__r_reg_wdata_o 
        = ((1U & ((IData)(vlTOPp->rst_i) | (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_r0__DOT__isType_r))))
            ? 0U : ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                     ? ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                         ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                             ? (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                             : (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                | vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o))
                         : ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                             ? ((0U == (0x7fU & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                 >> 0x19U)))
                                 ? (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                    >> (0x1fU & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o))
                                 : ((0x20U == (0x7fU 
                                               & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                  >> 0x19U)))
                                     ? VL_SHIFTRS_III(32,32,5, vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o, 
                                                      (0x1fU 
                                                       & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o))
                                     : 0U)) : (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                               ^ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)))
                     : ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                         ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                             ? ((vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                 < vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                                 ? 1U : 0U) : (VL_LTS_III(1,32,32, vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o, vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                                                ? 1U
                                                : 0U))
                         : ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                             ? (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                << (0x1fU & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o))
                             : ((0U == (0x7fU & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                 >> 0x19U)))
                                 ? (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                    + vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                                 : ((0x20U == (0x7fU 
                                               & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                  >> 0x19U)))
                                     ? (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                        - vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                                     : 0U))))));
    if ((1U & ((IData)(vlTOPp->rst_i) | (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__isType_m))))) {
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__m_reg_wdata_o = 0U;
    }
    if ((1U & (~ ((IData)(vlTOPp->rst_i) | (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__isType_m)))))) {
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
            = ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                ? ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                    ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                        ? (QData)((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o))
                        : ((0x80000000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o)
                            ? (QData)((IData)(((IData)(1U) 
                                               + (~ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o))))
                            : (QData)((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o))))
                    : ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                        ? (QData)((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o))
                        : ((0x80000000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o)
                            ? (QData)((IData)(((IData)(1U) 
                                               + (~ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o))))
                            : (QData)((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o)))))
                : ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                    ? ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                        ? (QData)((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o))
                        : ((0x80000000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o)
                            ? (QData)((IData)(((IData)(1U) 
                                               + (~ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o))))
                            : (QData)((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o))))
                    : ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                        ? ((0x80000000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o)
                            ? (QData)((IData)(((IData)(1U) 
                                               + (~ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o))))
                            : (QData)((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o)))
                        : (QData)((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o)))));
    }
    if ((1U & ((IData)(vlTOPp->rst_i) | (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__isType_m))))) {
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o = 0U;
        if ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
            vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o = 1U;
        }
    }
    if ((1U & ((IData)(vlTOPp->rst_i) | (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__isType_m))))) {
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o = 0U;
        if ((1U & (~ (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                      >> 0xeU)))) {
            vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o = 1U;
        }
    }
    vlSymsp->TOP__test_top__core_top0.__PVT__id_reg_we_o 
        = (1U & ((~ (IData)(vlTOPp->rst_i)) & ((0x40U 
                                                & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                ? (
                                                   (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                    >> 5U) 
                                                   & ((~ 
                                                       (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                        >> 4U)) 
                                                      & ((8U 
                                                          & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                          ? 
                                                         ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                           >> 2U) 
                                                          & ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                              >> 1U) 
                                                             & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o))
                                                          : 
                                                         ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                           >> 2U) 
                                                          & ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                              >> 1U) 
                                                             & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)))))
                                                : (
                                                   (0x20U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                     >> 4U) 
                                                    & ((~ 
                                                        (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                         >> 3U)) 
                                                       & ((4U 
                                                           & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                           ? 
                                                          ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                            >> 1U) 
                                                           & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                           : 
                                                          ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                            >> 1U) 
                                                           & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                              & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__r_reg_we_o))))))
                                                    : 
                                                   ((0x10U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                     ? 
                                                    ((~ 
                                                      (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                       >> 3U)) 
                                                     & ((4U 
                                                         & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                         ? 
                                                        ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                          >> 1U) 
                                                         & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                         : 
                                                        ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                          >> 1U) 
                                                         & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)))
                                                     : 
                                                    ((~ 
                                                      (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                       >> 3U)) 
                                                     & ((~ 
                                                         (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                          >> 2U)) 
                                                        & ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                            >> 1U) 
                                                           & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o))))))));
    vlSymsp->TOP__test_top__core_top0.__PVT__id_reg1_re_o 
        = (1U & ((~ (IData)(vlTOPp->rst_i)) & ((0x40U 
                                                & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                ? (
                                                   (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                    >> 5U) 
                                                   & ((~ 
                                                       (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                        >> 4U)) 
                                                      & ((~ 
                                                          (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                           >> 3U)) 
                                                         & ((4U 
                                                             & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                             ? 
                                                            ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                              >> 1U) 
                                                             & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                             : 
                                                            ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                              >> 1U) 
                                                             & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)))))
                                                : (
                                                   (0x20U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                    ? 
                                                   ((0x10U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                     ? 
                                                    ((~ 
                                                      (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                       >> 3U)) 
                                                     & ((~ 
                                                         (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                          >> 2U)) 
                                                        & ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                            >> 1U) 
                                                           & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                              & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__r_reg1_re_o)))))
                                                     : 
                                                    ((~ 
                                                      (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                       >> 3U)) 
                                                     & ((~ 
                                                         (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                          >> 2U)) 
                                                        & ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                            >> 1U) 
                                                           & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o))))
                                                    : 
                                                   ((0x10U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                     ? 
                                                    ((~ 
                                                      (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                       >> 3U)) 
                                                     & ((~ 
                                                         (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                          >> 2U)) 
                                                        & ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                            >> 1U) 
                                                           & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)))
                                                     : 
                                                    ((~ 
                                                      (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                       >> 3U)) 
                                                     & ((~ 
                                                         (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                          >> 2U)) 
                                                        & ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                            >> 1U) 
                                                           & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o))))))));
    vlSymsp->TOP__test_top__core_top0.__PVT__id_reg2_re_o 
        = (1U & ((~ (IData)(vlTOPp->rst_i)) & ((0x40U 
                                                & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                ? (
                                                   (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                    >> 5U) 
                                                   & ((~ 
                                                       (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                        >> 4U)) 
                                                      & ((~ 
                                                          (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                           >> 3U)) 
                                                         & ((~ 
                                                             (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                              >> 2U)) 
                                                            & ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                                >> 1U) 
                                                               & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)))))
                                                : (
                                                   (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                    >> 5U) 
                                                   & ((0x10U 
                                                       & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o)
                                                       ? 
                                                      ((~ 
                                                        (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                         >> 3U)) 
                                                       & ((~ 
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                            >> 2U)) 
                                                          & ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                              >> 1U) 
                                                             & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                                & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id0__DOT__r_reg2_re_o)))))
                                                       : 
                                                      ((~ 
                                                        (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                         >> 3U)) 
                                                       & ((~ 
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                            >> 2U)) 
                                                          & ((vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                              >> 1U) 
                                                             & vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o))))))));
    vlSymsp->TOP__test_top__core_top0.__PVT__mem_reg_we_o 
        = ((IData)(vlTOPp->rst_i) | (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_reg_we_o));
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.__PVT__mem_reg_waddr_o = 0U;
        vlSymsp->TOP__test_top__core_top0.__PVT__exe_addr_o = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.__PVT__mem_reg_waddr_o 
            = vlSymsp->TOP__test_top__core_top0.__PVT__exe_mem_reg_waddr_o;
        vlSymsp->TOP__test_top__core_top0.__PVT__exe_addr_o 
            = ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                ? ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                    ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                        ? 0U : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                 ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                     ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                         ? 0U : 0U)
                                     : 0U) : 0U)) : 0U)
                : ((0x20U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                    ? ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                        ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                            ? 0U : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                     ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                         ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                             ? 0U : 0U)
                                         : 0U) : 0U))
                        : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                            ? 0U : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                     ? 0U : ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                              ? ((1U 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                  ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_mem_addr_o
                                                  : 0U)
                                              : 0U))))
                    : ((0x10U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                        ? ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                            ? 0U : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                     ? ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                         ? ((1U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                             ? 0U : 0U)
                                         : 0U) : ((2U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                   ? 
                                                  ((1U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                    ? 0U
                                                    : 0U)
                                                   : 0U)))
                        : ((8U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                            ? 0U : ((4U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                     ? 0U : ((2U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                              ? ((1U 
                                                  & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                  ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_mem_addr_o
                                                  : 0U)
                                              : 0U))))));
    }
    vlSymsp->TOP__test_top__core_top0.__PVT__exe_reg_we_o 
        = (1U & ((~ (IData)(vlTOPp->rst_i)) & ((0x40U 
                                                & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                ? (
                                                   (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                    >> 5U) 
                                                   & ((~ 
                                                       (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                        >> 4U)) 
                                                      & ((vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                          >> 2U) 
                                                         & ((vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                             >> 1U) 
                                                            & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                               & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_we_o))))))
                                                : (
                                                   (0x20U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                    ? 
                                                   ((0x10U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                     ? 
                                                    ((~ 
                                                      (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                       >> 3U)) 
                                                     & ((4U 
                                                         & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                         ? 
                                                        ((vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                          >> 1U) 
                                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                            & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_we_o)))
                                                         : 
                                                        ((vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                          >> 1U) 
                                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                            & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__r_reg_we_o) 
                                                               | (~ 
                                                                  ((IData)(vlTOPp->rst_i) 
                                                                   | (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__isType_m)))))))))
                                                     : 
                                                    ((~ 
                                                      (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                       >> 3U)) 
                                                     & ((~ 
                                                         (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                          >> 2U)) 
                                                        & ((vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                            >> 1U) 
                                                           & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                              & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_reg_we_o))))))
                                                    : 
                                                   ((0x10U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                     ? 
                                                    ((~ 
                                                      (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                       >> 3U)) 
                                                     & ((4U 
                                                         & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                         ? 
                                                        ((vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                          >> 1U) 
                                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                            & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_we_o)))
                                                         : 
                                                        ((vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                          >> 1U) 
                                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                            & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_reg_we_o)))))
                                                     : 
                                                    ((~ 
                                                      (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                       >> 3U)) 
                                                     & ((~ 
                                                         (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                          >> 2U)) 
                                                        & ((vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                            >> 1U) 
                                                           & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                              & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__sl_reg_we_o))))))))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__1__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0x1fU] << 1U)) | (1U & (IData)(
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                            >> 0x1eU))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__2__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0x1eU] << 1U)) | (1U & (IData)(
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                            >> 0x1dU))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__3__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0x1dU] << 1U)) | (1U & (IData)(
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                            >> 0x1cU))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__4__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0x1cU] << 1U)) | (1U & (IData)(
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                            >> 0x1bU))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__5__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0x1bU] << 1U)) | (1U & (IData)(
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                            >> 0x1aU))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__6__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0x1aU] << 1U)) | (1U & (IData)(
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                            >> 0x19U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__7__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0x19U] << 1U)) | (1U & (IData)(
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                            >> 0x18U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__8__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0x18U] << 1U)) | (1U & (IData)(
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                            >> 0x17U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__9__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0x17U] << 1U)) | (1U & (IData)(
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                            >> 0x16U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__10__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0x16U] << 1U)) | (1U & (IData)(
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                            >> 0x15U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__11__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0x15U] << 1U)) | (1U & (IData)(
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                            >> 0x14U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__12__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0x14U] << 1U)) | (1U & (IData)(
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                            >> 0x13U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__13__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0x13U] << 1U)) | (1U & (IData)(
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                            >> 0x12U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__14__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0x12U] << 1U)) | (1U & (IData)(
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                            >> 0x11U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__15__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0x11U] << 1U)) | (1U & (IData)(
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                            >> 0x10U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__16__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0x10U] << 1U)) | (1U & (IData)(
                                                           (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                            >> 0xfU))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__17__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0xfU] << 1U)) | (1U & (IData)(
                                                          (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                           >> 0xeU))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__18__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0xeU] << 1U)) | (1U & (IData)(
                                                          (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                           >> 0xdU))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__19__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0xdU] << 1U)) | (1U & (IData)(
                                                          (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                           >> 0xcU))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__20__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0xcU] << 1U)) | (1U & (IData)(
                                                          (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                           >> 0xbU))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__21__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0xbU] << 1U)) | (1U & (IData)(
                                                          (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                           >> 0xaU))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__22__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [0xaU] << 1U)) | (1U & (IData)(
                                                          (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                           >> 9U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__23__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [9U] << 1U)) | (1U & (IData)(
                                                        (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                         >> 8U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__24__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [8U] << 1U)) | (1U & (IData)(
                                                        (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                         >> 7U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__25__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [7U] << 1U)) | (1U & (IData)(
                                                        (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                         >> 6U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__26__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [6U] << 1U)) | (1U & (IData)(
                                                        (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                         >> 5U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__27__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [5U] << 1U)) | (1U & (IData)(
                                                        (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                         >> 4U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__28__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [4U] << 1U)) | (1U & (IData)(
                                                        (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                         >> 3U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__29__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [3U] << 1U)) | (1U & (IData)(
                                                        (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                         >> 2U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__30__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [2U] << 1U)) | (1U & (IData)(
                                                        (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o 
                                                         >> 1U))));
    vlSymsp->TOP__test_top__core_top0.exe0__DOT__exe_type_m0__DOT__div0__DOT____Vcellinp__div_stepx__BRA__31__KET____DOT__u_div_step__a_i 
        = ((0xfffffffeU & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
                           [1U] << 1U)) | (1U & (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__a_o)));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_ready_i 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
                                         & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__ready_temp));
    if (vlTOPp->rst_i) {
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_result_i = 0U;
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_remainder_i = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_result_i 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__acc_temp
               [0U] : 0U);
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_remainder_i 
            = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                ? vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div0__DOT__a_temp
               [0U] : 0U);
    }
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_ready_i 
        = ((~ (IData)(vlTOPp->rst_i)) & ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
                                         & (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__ready_temp 
                                            >> 0x1fU)));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_result_i 
        = ((IData)(vlTOPp->rst_i) ? 0ULL : ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
                                             ? (((QData)((IData)(
                                                                 vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                                                                 [0x1fU][1U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mul0__DOT__acc_temp
                                                                  [0x1fU][0U])))
                                             : 0ULL));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o 
        = (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o) 
            & (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_ready_i))) 
           | ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o) 
              & (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_ready_i))));
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__invert_result 
        = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_req_o)
            ? (1ULL + (~ vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_result_i))
            : 0ULL);
    vlSymsp->TOP__test_top__core_top0.__PVT__ctrl_stall_o 
        = ((IData)(vlTOPp->rst_i) ? 0U : ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe_stallreq_o)
                                           ? 0xfU : 
                                          (((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_is_load_o) 
                                            & (((0x1fU 
                                                 & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                    >> 0xfU)) 
                                                == (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_rd_o)) 
                                               | ((0x1fU 
                                                   & (vlSymsp->TOP__test_top__core_top0.__PVT__if_id_inst_o 
                                                      >> 0x14U)) 
                                                  == (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_rd_o))))
                                            ? 7U : 0U)));
    if ((1U & ((IData)(vlTOPp->rst_i) | (~ (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__isType_m))))) {
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__result = 0U;
    } else {
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o = 0U;
        vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__result = 0U;
        if ((0x4000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
            if ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                if ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o 
                        = vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o;
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__result 
                        = vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_remainder_i;
                } else {
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o 
                        = ((0x80000000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                            ? ((IData)(1U) + (~ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o))
                            : vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o);
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__result 
                        = ((0x80000000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o)
                            ? ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                                ? ((IData)(1U) + (~ vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_remainder_i))
                                : 0U) : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_remainder_i);
                }
            } else {
                if ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o 
                        = vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o;
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__result 
                        = ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o)
                            ? 0xffffffffU : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_result_i);
                } else {
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o 
                        = ((0x80000000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                            ? ((IData)(1U) + (~ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o))
                            : vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o);
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__result 
                        = ((0U == vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o)
                            ? 0xffffffffU : ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__signed_adjust)
                                              ? ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_req_o)
                                                  ? 
                                                 ((IData)(1U) 
                                                  + 
                                                  (~ vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_result_i))
                                                  : 0U)
                                              : vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_result_i));
                }
            }
        } else {
            if ((0x2000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                if ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o 
                        = vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o;
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__result 
                        = (IData)((vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_result_i 
                                   >> 0x20U));
                } else {
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o 
                        = vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o;
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__result 
                        = ((0x80000000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o)
                            ? (IData)((vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__invert_result 
                                       >> 0x20U)) : (IData)(
                                                            (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_result_i 
                                                             >> 0x20U)));
                }
            } else {
                if ((0x1000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)) {
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o 
                        = ((0x80000000U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                            ? ((IData)(1U) + (~ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o))
                            : vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o);
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__result 
                        = ((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__signed_adjust)
                            ? (IData)((vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__invert_result 
                                       >> 0x20U)) : (IData)(
                                                            (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_result_i 
                                                             >> 0x20U)));
                } else {
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__b_o 
                        = vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o;
                    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__result 
                        = (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_result_i);
                }
            }
        }
    }
    vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__m_reg_wdata_o 
        = ((- (IData)(((IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__mult_ready_i) 
                       | (IData)(vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__div_ready_i)))) 
           & vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__exe_type_m0__DOT__result);
    vlSymsp->TOP__test_top__core_top0.__PVT__exe_reg_wdata_o 
        = ((IData)(vlTOPp->rst_i) ? 0U : ((0x40U & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                           ? ((0x20U 
                                               & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                               ? ((0x10U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                   ? 0U
                                                   : 
                                                  ((4U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                    ? 
                                                   ((2U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                     ? 
                                                    ((1U 
                                                      & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                      ? 
                                                     ((IData)(4U) 
                                                      + vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_addr_o)
                                                      : 0U)
                                                     : 0U)
                                                    : 0U))
                                               : 0U)
                                           : ((0x20U 
                                               & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                               ? ((0x10U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                   ? 
                                                  ((8U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                     ? 
                                                    ((2U 
                                                      & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                      ? 
                                                     ((1U 
                                                       & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                       ? 
                                                      (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                                       + vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                                                       : 0U)
                                                      : 0U)
                                                     : 
                                                    ((2U 
                                                      & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                      ? 
                                                     ((1U 
                                                       & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                       ? 
                                                      (vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__r_reg_wdata_o 
                                                       | vlSymsp->TOP__test_top__core_top0.__PVT__exe0__DOT__m_reg_wdata_o)
                                                       : 0U)
                                                      : 0U)))
                                                   : 0U)
                                               : ((0x10U 
                                                   & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                   ? 
                                                  ((8U 
                                                    & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                     ? 
                                                    ((2U 
                                                      & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                      ? 
                                                     ((1U 
                                                       & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                       ? 
                                                      (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                                       + vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                                                       : 0U)
                                                      : 0U)
                                                     : 
                                                    ((2U 
                                                      & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                      ? 
                                                     ((1U 
                                                       & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                       ? 
                                                      ((0x4000U 
                                                        & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                        ? 
                                                       ((0x2000U 
                                                         & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                         ? 
                                                        ((0x1000U 
                                                          & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                          ? 
                                                         (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                                          & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                                                          : 
                                                         (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                                          | vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o))
                                                         : 
                                                        ((0x1000U 
                                                          & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                          ? 
                                                         ((0U 
                                                           == 
                                                           (0x7fU 
                                                            & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                               >> 0x19U)))
                                                           ? 
                                                          (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                                           >> 
                                                           (0x1fU 
                                                            & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o))
                                                           : 
                                                          ((0x20U 
                                                            == 
                                                            (0x7fU 
                                                             & (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o 
                                                                >> 0x19U)))
                                                            ? 
                                                           VL_SHIFTRS_III(32,32,5, vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o, 
                                                                          (0x1fU 
                                                                           & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o))
                                                            : 0U))
                                                          : 
                                                         (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                                          ^ vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)))
                                                        : 
                                                       ((0x2000U 
                                                         & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                         ? 
                                                        ((0x1000U 
                                                          & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                          ? 
                                                         ((vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                                           < vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                                                           ? 1U
                                                           : 0U)
                                                          : 
                                                         (VL_LTS_III(1,32,32, vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o, vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o)
                                                           ? 1U
                                                           : 0U))
                                                         : 
                                                        ((0x1000U 
                                                          & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_inst_o)
                                                          ? 
                                                         (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                                          << 
                                                          (0x1fU 
                                                           & vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o))
                                                          : 
                                                         (vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op1_o 
                                                          + vlSymsp->TOP__test_top__core_top0.__PVT__id_exe_op2_o))))
                                                       : 0U)
                                                      : 0U)))
                                                   : 0U))));
}
