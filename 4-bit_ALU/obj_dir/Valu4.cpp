// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Valu4.h for the primary calling header

#include "Valu4.h"
#include "Valu4__Syms.h"

//==========

void Valu4::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Valu4::eval\n"); );
    Valu4__Syms* __restrict vlSymsp = this->__VlSymsp;  // Setup global symbol table
    Valu4* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
#ifdef VL_DEBUG
    // Debug assertions
    _eval_debug_assertions();
#endif  // VL_DEBUG
    // Initialize
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) _eval_initial_loop(vlSymsp);
    // Evaluate till stable
    int __VclockLoop = 0;
    QData __Vchange = 1;
    do {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Clock loop\n"););
        vlSymsp->__Vm_activity = true;
        _eval(vlSymsp);
        if (VL_UNLIKELY(++__VclockLoop > 100)) {
            // About to fail, so enable debug to see what's not settling.
            // Note you must run make with OPT=-DVL_DEBUG for debug prints.
            int __Vsaved_debug = Verilated::debug();
            Verilated::debug(1);
            __Vchange = _change_request(vlSymsp);
            Verilated::debug(__Vsaved_debug);
            VL_FATAL_MT("alu4.v", 46, "",
                "Verilated model didn't converge\n"
                "- See DIDNOTCONVERGE in the Verilator manual");
        } else {
            __Vchange = _change_request(vlSymsp);
        }
    } while (VL_UNLIKELY(__Vchange));
}

void Valu4::_eval_initial_loop(Valu4__Syms* __restrict vlSymsp) {
    vlSymsp->__Vm_didInit = true;
    _eval_initial(vlSymsp);
    vlSymsp->__Vm_activity = true;
    // Evaluate till stable
    int __VclockLoop = 0;
    QData __Vchange = 1;
    do {
        _eval_settle(vlSymsp);
        _eval(vlSymsp);
        if (VL_UNLIKELY(++__VclockLoop > 100)) {
            // About to fail, so enable debug to see what's not settling.
            // Note you must run make with OPT=-DVL_DEBUG for debug prints.
            int __Vsaved_debug = Verilated::debug();
            Verilated::debug(1);
            __Vchange = _change_request(vlSymsp);
            Verilated::debug(__Vsaved_debug);
            VL_FATAL_MT("alu4.v", 46, "",
                "Verilated model didn't DC converge\n"
                "- See DIDNOTCONVERGE in the Verilator manual");
        } else {
            __Vchange = _change_request(vlSymsp);
        }
    } while (VL_UNLIKELY(__Vchange));
}

VL_INLINE_OPT void Valu4::_combo__TOP__1(Valu4__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu4::_combo__TOP__1\n"); );
    Valu4* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    vlTOPp->alu_4__DOT__alu4__DOT__fa__DOT__s1 = (1U 
                                                  & (((IData)(vlTOPp->a) 
                                                      ^ (IData)(vlTOPp->b)) 
                                                     >> 3U));
    vlTOPp->alu_4__DOT__alu2__DOT__fa__DOT__s1 = (1U 
                                                  & (((IData)(vlTOPp->a) 
                                                      ^ (IData)(vlTOPp->b)) 
                                                     >> 1U));
    vlTOPp->alu_4__DOT__alu3__DOT__fa__DOT__s1 = (1U 
                                                  & (((IData)(vlTOPp->a) 
                                                      ^ (IData)(vlTOPp->b)) 
                                                     >> 2U));
    vlTOPp->alu_4__DOT__alu1__DOT__fa__DOT__s1 = (1U 
                                                  & ((IData)(vlTOPp->a) 
                                                     ^ (IData)(vlTOPp->b)));
    vlTOPp->res = ((0xeU & (IData)(vlTOPp->res)) | 
                   (1U & ((0U == (IData)(vlTOPp->op))
                           ? ((IData)(vlTOPp->a) & (IData)(vlTOPp->b))
                           : ((1U == (IData)(vlTOPp->op))
                               ? ((IData)(vlTOPp->a) 
                                  | (IData)(vlTOPp->b))
                               : ((IData)(vlTOPp->alu_4__DOT__alu1__DOT__fa__DOT__s1) 
                                  ^ (IData)(vlTOPp->c_in))))));
    vlTOPp->alu_4__DOT__c = ((6U & (IData)(vlTOPp->alu_4__DOT__c)) 
                             | (1U & (((IData)(vlTOPp->alu_4__DOT__alu1__DOT__fa__DOT__s1) 
                                       & (IData)(vlTOPp->c_in)) 
                                      ^ ((IData)(vlTOPp->a) 
                                         & (IData)(vlTOPp->b)))));
    vlTOPp->c_out = (1U & (((IData)(vlTOPp->alu_4__DOT__alu4__DOT__fa__DOT__s1) 
                            & ((IData)(vlTOPp->alu_4__DOT__c) 
                               >> 2U)) ^ (((IData)(vlTOPp->a) 
                                           & (IData)(vlTOPp->b)) 
                                          >> 3U)));
    vlTOPp->alu_4__DOT__alu2__DOT__fa__DOT__c2 = ((IData)(vlTOPp->alu_4__DOT__alu2__DOT__fa__DOT__s1) 
                                                  & (IData)(vlTOPp->alu_4__DOT__c));
    vlTOPp->alu_4__DOT__alu3__DOT__fa__DOT__c2 = ((IData)(vlTOPp->alu_4__DOT__alu3__DOT__fa__DOT__s1) 
                                                  & ((IData)(vlTOPp->alu_4__DOT__c) 
                                                     >> 1U));
    vlTOPp->res = ((0xdU & (IData)(vlTOPp->res)) | 
                   (2U & (((0U == (IData)(vlTOPp->op))
                            ? (((IData)(vlTOPp->a) 
                                & (IData)(vlTOPp->b)) 
                               >> 1U) : ((1U == (IData)(vlTOPp->op))
                                          ? (((IData)(vlTOPp->a) 
                                              | (IData)(vlTOPp->b)) 
                                             >> 1U)
                                          : ((IData)(vlTOPp->alu_4__DOT__alu2__DOT__fa__DOT__s1) 
                                             ^ (IData)(vlTOPp->alu_4__DOT__c)))) 
                          << 1U)));
    vlTOPp->res = ((0xbU & (IData)(vlTOPp->res)) | 
                   (4U & (((0U == (IData)(vlTOPp->op))
                            ? (((IData)(vlTOPp->a) 
                                & (IData)(vlTOPp->b)) 
                               >> 2U) : ((1U == (IData)(vlTOPp->op))
                                          ? (((IData)(vlTOPp->a) 
                                              | (IData)(vlTOPp->b)) 
                                             >> 2U)
                                          : ((IData)(vlTOPp->alu_4__DOT__alu3__DOT__fa__DOT__s1) 
                                             ^ ((IData)(vlTOPp->alu_4__DOT__c) 
                                                >> 1U)))) 
                          << 2U)));
    vlTOPp->res = ((7U & (IData)(vlTOPp->res)) | (8U 
                                                  & (((0U 
                                                       == (IData)(vlTOPp->op))
                                                       ? 
                                                      (((IData)(vlTOPp->a) 
                                                        & (IData)(vlTOPp->b)) 
                                                       >> 3U)
                                                       : 
                                                      ((1U 
                                                        == (IData)(vlTOPp->op))
                                                        ? 
                                                       (((IData)(vlTOPp->a) 
                                                         | (IData)(vlTOPp->b)) 
                                                        >> 3U)
                                                        : 
                                                       ((IData)(vlTOPp->alu_4__DOT__alu4__DOT__fa__DOT__s1) 
                                                        ^ 
                                                        ((IData)(vlTOPp->alu_4__DOT__c) 
                                                         >> 2U)))) 
                                                     << 3U)));
    vlTOPp->alu_4__DOT__c = ((5U & (IData)(vlTOPp->alu_4__DOT__c)) 
                             | (2U & (((IData)(vlTOPp->alu_4__DOT__alu2__DOT__fa__DOT__c2) 
                                       << 1U) ^ (0xfffffffeU 
                                                 & ((IData)(vlTOPp->a) 
                                                    & (IData)(vlTOPp->b))))));
    vlTOPp->alu_4__DOT__c = ((3U & (IData)(vlTOPp->alu_4__DOT__c)) 
                             | (4U & (((IData)(vlTOPp->alu_4__DOT__alu3__DOT__fa__DOT__c2) 
                                       << 2U) ^ (0xfffffffcU 
                                                 & ((IData)(vlTOPp->a) 
                                                    & (IData)(vlTOPp->b))))));
}

void Valu4::_eval(Valu4__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu4::_eval\n"); );
    Valu4* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    vlTOPp->_combo__TOP__1(vlSymsp);
    vlTOPp->__Vm_traceActivity[1U] = 1U;
}

VL_INLINE_OPT QData Valu4::_change_request(Valu4__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu4::_change_request\n"); );
    Valu4* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    return (vlTOPp->_change_request_1(vlSymsp));
}

VL_INLINE_OPT QData Valu4::_change_request_1(Valu4__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu4::_change_request_1\n"); );
    Valu4* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    // Change detection
    QData __req = false;  // Logically a bool
    __req |= ((vlTOPp->alu_4__DOT__c ^ vlTOPp->__Vchglast__TOP__alu_4__DOT__c));
    VL_DEBUG_IF( if(__req && ((vlTOPp->alu_4__DOT__c ^ vlTOPp->__Vchglast__TOP__alu_4__DOT__c))) VL_DBG_MSGF("        CHANGE: alu4.v:54: alu_4.c\n"); );
    // Final
    vlTOPp->__Vchglast__TOP__alu_4__DOT__c = vlTOPp->alu_4__DOT__c;
    return __req;
}

#ifdef VL_DEBUG
void Valu4::_eval_debug_assertions() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu4::_eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((a & 0xf0U))) {
        Verilated::overWidthError("a");}
    if (VL_UNLIKELY((b & 0xf0U))) {
        Verilated::overWidthError("b");}
    if (VL_UNLIKELY((c_in & 0xfeU))) {
        Verilated::overWidthError("c_in");}
    if (VL_UNLIKELY((op & 0xfcU))) {
        Verilated::overWidthError("op");}
}
#endif  // VL_DEBUG
