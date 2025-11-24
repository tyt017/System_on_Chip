// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Valu4__Syms.h"


//======================

void Valu4::trace(VerilatedVcdC* tfp, int, int) {
    tfp->spTrace()->addInitCb(&traceInit, __VlSymsp);
    traceRegister(tfp->spTrace());
}

void Valu4::traceInit(void* userp, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Valu4__Syms* __restrict vlSymsp = static_cast<Valu4__Syms*>(userp);
    if (!Verilated::calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
                        "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->module(vlSymsp->name());
    tracep->scopeEscape(' ');
    Valu4::traceInitTop(vlSymsp, tracep);
    tracep->scopeEscape('.');
}

//======================


void Valu4::traceInitTop(void* userp, VerilatedVcd* tracep) {
    Valu4__Syms* __restrict vlSymsp = static_cast<Valu4__Syms*>(userp);
    Valu4* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    {
        vlTOPp->traceInitSub0(userp, tracep);
    }
}

void Valu4::traceInitSub0(void* userp, VerilatedVcd* tracep) {
    Valu4__Syms* __restrict vlSymsp = static_cast<Valu4__Syms*>(userp);
    Valu4* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    const int c = vlSymsp->__Vm_baseCode;
    if (false && tracep && c) {}  // Prevent unused
    // Body
    {
        tracep->declBus(c+15,"a", false,-1, 3,0);
        tracep->declBus(c+16,"b", false,-1, 3,0);
        tracep->declBit(c+17,"c_in", false,-1);
        tracep->declBus(c+18,"op", false,-1, 1,0);
        tracep->declBus(c+19,"res", false,-1, 3,0);
        tracep->declBit(c+20,"c_out", false,-1);
        tracep->declBus(c+15,"alu_4 a", false,-1, 3,0);
        tracep->declBus(c+16,"alu_4 b", false,-1, 3,0);
        tracep->declBit(c+17,"alu_4 c_in", false,-1);
        tracep->declBus(c+18,"alu_4 op", false,-1, 1,0);
        tracep->declBus(c+19,"alu_4 res", false,-1, 3,0);
        tracep->declBit(c+20,"alu_4 c_out", false,-1);
        tracep->declBus(c+1,"alu_4 c", false,-1, 3,1);
        tracep->declBit(c+21,"alu_4 alu1 a", false,-1);
        tracep->declBit(c+22,"alu_4 alu1 b", false,-1);
        tracep->declBit(c+17,"alu_4 alu1 c_in", false,-1);
        tracep->declBus(c+18,"alu_4 alu1 sel_i", false,-1, 1,0);
        tracep->declBit(c+23,"alu_4 alu1 result", false,-1);
        tracep->declBit(c+24,"alu_4 alu1 c_out", false,-1);
        tracep->declBit(c+25,"alu_4 alu1 c1", false,-1);
        tracep->declBit(c+26,"alu_4 alu1 c2", false,-1);
        tracep->declBit(c+27,"alu_4 alu1 c3", false,-1);
        tracep->declBit(c+21,"alu_4 alu1 fa a", false,-1);
        tracep->declBit(c+22,"alu_4 alu1 fa b", false,-1);
        tracep->declBit(c+17,"alu_4 alu1 fa c_in", false,-1);
        tracep->declBit(c+27,"alu_4 alu1 fa sum", false,-1);
        tracep->declBit(c+24,"alu_4 alu1 fa c_out", false,-1);
        tracep->declBit(c+2,"alu_4 alu1 fa s1", false,-1);
        tracep->declBit(c+25,"alu_4 alu1 fa c1", false,-1);
        tracep->declBit(c+28,"alu_4 alu1 fa c2", false,-1);
        tracep->declBit(c+25,"alu_4 alu1 mc a_i", false,-1);
        tracep->declBit(c+26,"alu_4 alu1 mc b_i", false,-1);
        tracep->declBit(c+27,"alu_4 alu1 mc c_i", false,-1);
        tracep->declBus(c+18,"alu_4 alu1 mc sel_i", false,-1, 1,0);
        tracep->declBit(c+23,"alu_4 alu1 mc q_o", false,-1);
        tracep->declBit(c+29,"alu_4 alu2 a", false,-1);
        tracep->declBit(c+30,"alu_4 alu2 b", false,-1);
        tracep->declBit(c+3,"alu_4 alu2 c_in", false,-1);
        tracep->declBus(c+18,"alu_4 alu2 sel_i", false,-1, 1,0);
        tracep->declBit(c+31,"alu_4 alu2 result", false,-1);
        tracep->declBit(c+32,"alu_4 alu2 c_out", false,-1);
        tracep->declBit(c+33,"alu_4 alu2 c1", false,-1);
        tracep->declBit(c+34,"alu_4 alu2 c2", false,-1);
        tracep->declBit(c+4,"alu_4 alu2 c3", false,-1);
        tracep->declBit(c+29,"alu_4 alu2 fa a", false,-1);
        tracep->declBit(c+30,"alu_4 alu2 fa b", false,-1);
        tracep->declBit(c+3,"alu_4 alu2 fa c_in", false,-1);
        tracep->declBit(c+4,"alu_4 alu2 fa sum", false,-1);
        tracep->declBit(c+32,"alu_4 alu2 fa c_out", false,-1);
        tracep->declBit(c+5,"alu_4 alu2 fa s1", false,-1);
        tracep->declBit(c+33,"alu_4 alu2 fa c1", false,-1);
        tracep->declBit(c+6,"alu_4 alu2 fa c2", false,-1);
        tracep->declBit(c+33,"alu_4 alu2 mc a_i", false,-1);
        tracep->declBit(c+34,"alu_4 alu2 mc b_i", false,-1);
        tracep->declBit(c+4,"alu_4 alu2 mc c_i", false,-1);
        tracep->declBus(c+18,"alu_4 alu2 mc sel_i", false,-1, 1,0);
        tracep->declBit(c+31,"alu_4 alu2 mc q_o", false,-1);
        tracep->declBit(c+35,"alu_4 alu3 a", false,-1);
        tracep->declBit(c+36,"alu_4 alu3 b", false,-1);
        tracep->declBit(c+7,"alu_4 alu3 c_in", false,-1);
        tracep->declBus(c+18,"alu_4 alu3 sel_i", false,-1, 1,0);
        tracep->declBit(c+37,"alu_4 alu3 result", false,-1);
        tracep->declBit(c+38,"alu_4 alu3 c_out", false,-1);
        tracep->declBit(c+39,"alu_4 alu3 c1", false,-1);
        tracep->declBit(c+40,"alu_4 alu3 c2", false,-1);
        tracep->declBit(c+8,"alu_4 alu3 c3", false,-1);
        tracep->declBit(c+35,"alu_4 alu3 fa a", false,-1);
        tracep->declBit(c+36,"alu_4 alu3 fa b", false,-1);
        tracep->declBit(c+7,"alu_4 alu3 fa c_in", false,-1);
        tracep->declBit(c+8,"alu_4 alu3 fa sum", false,-1);
        tracep->declBit(c+38,"alu_4 alu3 fa c_out", false,-1);
        tracep->declBit(c+9,"alu_4 alu3 fa s1", false,-1);
        tracep->declBit(c+39,"alu_4 alu3 fa c1", false,-1);
        tracep->declBit(c+10,"alu_4 alu3 fa c2", false,-1);
        tracep->declBit(c+39,"alu_4 alu3 mc a_i", false,-1);
        tracep->declBit(c+40,"alu_4 alu3 mc b_i", false,-1);
        tracep->declBit(c+8,"alu_4 alu3 mc c_i", false,-1);
        tracep->declBus(c+18,"alu_4 alu3 mc sel_i", false,-1, 1,0);
        tracep->declBit(c+37,"alu_4 alu3 mc q_o", false,-1);
        tracep->declBit(c+41,"alu_4 alu4 a", false,-1);
        tracep->declBit(c+42,"alu_4 alu4 b", false,-1);
        tracep->declBit(c+11,"alu_4 alu4 c_in", false,-1);
        tracep->declBus(c+18,"alu_4 alu4 sel_i", false,-1, 1,0);
        tracep->declBit(c+43,"alu_4 alu4 result", false,-1);
        tracep->declBit(c+20,"alu_4 alu4 c_out", false,-1);
        tracep->declBit(c+44,"alu_4 alu4 c1", false,-1);
        tracep->declBit(c+45,"alu_4 alu4 c2", false,-1);
        tracep->declBit(c+12,"alu_4 alu4 c3", false,-1);
        tracep->declBit(c+41,"alu_4 alu4 fa a", false,-1);
        tracep->declBit(c+42,"alu_4 alu4 fa b", false,-1);
        tracep->declBit(c+11,"alu_4 alu4 fa c_in", false,-1);
        tracep->declBit(c+12,"alu_4 alu4 fa sum", false,-1);
        tracep->declBit(c+20,"alu_4 alu4 fa c_out", false,-1);
        tracep->declBit(c+13,"alu_4 alu4 fa s1", false,-1);
        tracep->declBit(c+44,"alu_4 alu4 fa c1", false,-1);
        tracep->declBit(c+14,"alu_4 alu4 fa c2", false,-1);
        tracep->declBit(c+44,"alu_4 alu4 mc a_i", false,-1);
        tracep->declBit(c+45,"alu_4 alu4 mc b_i", false,-1);
        tracep->declBit(c+12,"alu_4 alu4 mc c_i", false,-1);
        tracep->declBus(c+18,"alu_4 alu4 mc sel_i", false,-1, 1,0);
        tracep->declBit(c+43,"alu_4 alu4 mc q_o", false,-1);
    }
}

void Valu4::traceRegister(VerilatedVcd* tracep) {
    // Body
    {
        tracep->addFullCb(&traceFullTop0, __VlSymsp);
        tracep->addChgCb(&traceChgTop0, __VlSymsp);
        tracep->addCleanupCb(&traceCleanup, __VlSymsp);
    }
}

void Valu4::traceFullTop0(void* userp, VerilatedVcd* tracep) {
    Valu4__Syms* __restrict vlSymsp = static_cast<Valu4__Syms*>(userp);
    Valu4* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    {
        vlTOPp->traceFullSub0(userp, tracep);
    }
}

void Valu4::traceFullSub0(void* userp, VerilatedVcd* tracep) {
    Valu4__Syms* __restrict vlSymsp = static_cast<Valu4__Syms*>(userp);
    Valu4* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    vluint32_t* const oldp = tracep->oldp(vlSymsp->__Vm_baseCode);
    if (false && oldp) {}  // Prevent unused
    // Body
    {
        tracep->fullCData(oldp+1,(vlTOPp->alu_4__DOT__c),3);
        tracep->fullBit(oldp+2,(vlTOPp->alu_4__DOT__alu1__DOT__fa__DOT__s1));
        tracep->fullBit(oldp+3,((1U & (IData)(vlTOPp->alu_4__DOT__c))));
        tracep->fullBit(oldp+4,((1U & ((IData)(vlTOPp->alu_4__DOT__alu2__DOT__fa__DOT__s1) 
                                       ^ (IData)(vlTOPp->alu_4__DOT__c)))));
        tracep->fullBit(oldp+5,(vlTOPp->alu_4__DOT__alu2__DOT__fa__DOT__s1));
        tracep->fullBit(oldp+6,(((IData)(vlTOPp->alu_4__DOT__alu2__DOT__fa__DOT__s1) 
                                 & (IData)(vlTOPp->alu_4__DOT__c))));
        tracep->fullBit(oldp+7,((1U & ((IData)(vlTOPp->alu_4__DOT__c) 
                                       >> 1U))));
        tracep->fullBit(oldp+8,((1U & ((IData)(vlTOPp->alu_4__DOT__alu3__DOT__fa__DOT__s1) 
                                       ^ ((IData)(vlTOPp->alu_4__DOT__c) 
                                          >> 1U)))));
        tracep->fullBit(oldp+9,(vlTOPp->alu_4__DOT__alu3__DOT__fa__DOT__s1));
        tracep->fullBit(oldp+10,(((IData)(vlTOPp->alu_4__DOT__alu3__DOT__fa__DOT__s1) 
                                  & ((IData)(vlTOPp->alu_4__DOT__c) 
                                     >> 1U))));
        tracep->fullBit(oldp+11,((1U & ((IData)(vlTOPp->alu_4__DOT__c) 
                                        >> 2U))));
        tracep->fullBit(oldp+12,((1U & ((IData)(vlTOPp->alu_4__DOT__alu4__DOT__fa__DOT__s1) 
                                        ^ ((IData)(vlTOPp->alu_4__DOT__c) 
                                           >> 2U)))));
        tracep->fullBit(oldp+13,(vlTOPp->alu_4__DOT__alu4__DOT__fa__DOT__s1));
        tracep->fullBit(oldp+14,(((IData)(vlTOPp->alu_4__DOT__alu4__DOT__fa__DOT__s1) 
                                  & ((IData)(vlTOPp->alu_4__DOT__c) 
                                     >> 2U))));
        tracep->fullCData(oldp+15,(vlTOPp->a),4);
        tracep->fullCData(oldp+16,(vlTOPp->b),4);
        tracep->fullBit(oldp+17,(vlTOPp->c_in));
        tracep->fullCData(oldp+18,(vlTOPp->op),2);
        tracep->fullCData(oldp+19,(vlTOPp->res),4);
        tracep->fullBit(oldp+20,(vlTOPp->c_out));
        tracep->fullBit(oldp+21,((1U & (IData)(vlTOPp->a))));
        tracep->fullBit(oldp+22,((1U & (IData)(vlTOPp->b))));
        tracep->fullBit(oldp+23,((1U & ((0U == (IData)(vlTOPp->op))
                                         ? ((IData)(vlTOPp->a) 
                                            & (IData)(vlTOPp->b))
                                         : ((1U == (IData)(vlTOPp->op))
                                             ? ((IData)(vlTOPp->a) 
                                                | (IData)(vlTOPp->b))
                                             : ((IData)(vlTOPp->alu_4__DOT__alu1__DOT__fa__DOT__s1) 
                                                ^ (IData)(vlTOPp->c_in)))))));
        tracep->fullBit(oldp+24,((1U & (((IData)(vlTOPp->alu_4__DOT__alu1__DOT__fa__DOT__s1) 
                                         & (IData)(vlTOPp->c_in)) 
                                        ^ ((IData)(vlTOPp->a) 
                                           & (IData)(vlTOPp->b))))));
        tracep->fullBit(oldp+25,((1U & ((IData)(vlTOPp->a) 
                                        & (IData)(vlTOPp->b)))));
        tracep->fullBit(oldp+26,((1U & ((IData)(vlTOPp->a) 
                                        | (IData)(vlTOPp->b)))));
        tracep->fullBit(oldp+27,(((IData)(vlTOPp->alu_4__DOT__alu1__DOT__fa__DOT__s1) 
                                  ^ (IData)(vlTOPp->c_in))));
        tracep->fullBit(oldp+28,(((IData)(vlTOPp->alu_4__DOT__alu1__DOT__fa__DOT__s1) 
                                  & (IData)(vlTOPp->c_in))));
        tracep->fullBit(oldp+29,((1U & ((IData)(vlTOPp->a) 
                                        >> 1U))));
        tracep->fullBit(oldp+30,((1U & ((IData)(vlTOPp->b) 
                                        >> 1U))));
        tracep->fullBit(oldp+31,((1U & ((0U == (IData)(vlTOPp->op))
                                         ? (((IData)(vlTOPp->a) 
                                             & (IData)(vlTOPp->b)) 
                                            >> 1U) : 
                                        ((1U == (IData)(vlTOPp->op))
                                          ? (((IData)(vlTOPp->a) 
                                              | (IData)(vlTOPp->b)) 
                                             >> 1U)
                                          : ((IData)(vlTOPp->alu_4__DOT__alu2__DOT__fa__DOT__s1) 
                                             ^ (IData)(vlTOPp->alu_4__DOT__c)))))));
        tracep->fullBit(oldp+32,((1U & (((IData)(vlTOPp->alu_4__DOT__alu2__DOT__fa__DOT__s1) 
                                         & (IData)(vlTOPp->alu_4__DOT__c)) 
                                        ^ (((IData)(vlTOPp->a) 
                                            & (IData)(vlTOPp->b)) 
                                           >> 1U)))));
        tracep->fullBit(oldp+33,((1U & (((IData)(vlTOPp->a) 
                                         & (IData)(vlTOPp->b)) 
                                        >> 1U))));
        tracep->fullBit(oldp+34,((1U & (((IData)(vlTOPp->a) 
                                         | (IData)(vlTOPp->b)) 
                                        >> 1U))));
        tracep->fullBit(oldp+35,((1U & ((IData)(vlTOPp->a) 
                                        >> 2U))));
        tracep->fullBit(oldp+36,((1U & ((IData)(vlTOPp->b) 
                                        >> 2U))));
        tracep->fullBit(oldp+37,((1U & ((0U == (IData)(vlTOPp->op))
                                         ? (((IData)(vlTOPp->a) 
                                             & (IData)(vlTOPp->b)) 
                                            >> 2U) : 
                                        ((1U == (IData)(vlTOPp->op))
                                          ? (((IData)(vlTOPp->a) 
                                              | (IData)(vlTOPp->b)) 
                                             >> 2U)
                                          : ((IData)(vlTOPp->alu_4__DOT__alu3__DOT__fa__DOT__s1) 
                                             ^ ((IData)(vlTOPp->alu_4__DOT__c) 
                                                >> 1U)))))));
        tracep->fullBit(oldp+38,((1U & (((IData)(vlTOPp->alu_4__DOT__alu3__DOT__fa__DOT__s1) 
                                         & ((IData)(vlTOPp->alu_4__DOT__c) 
                                            >> 1U)) 
                                        ^ (((IData)(vlTOPp->a) 
                                            & (IData)(vlTOPp->b)) 
                                           >> 2U)))));
        tracep->fullBit(oldp+39,((1U & (((IData)(vlTOPp->a) 
                                         & (IData)(vlTOPp->b)) 
                                        >> 2U))));
        tracep->fullBit(oldp+40,((1U & (((IData)(vlTOPp->a) 
                                         | (IData)(vlTOPp->b)) 
                                        >> 2U))));
        tracep->fullBit(oldp+41,((1U & ((IData)(vlTOPp->a) 
                                        >> 3U))));
        tracep->fullBit(oldp+42,((1U & ((IData)(vlTOPp->b) 
                                        >> 3U))));
        tracep->fullBit(oldp+43,((1U & ((0U == (IData)(vlTOPp->op))
                                         ? (((IData)(vlTOPp->a) 
                                             & (IData)(vlTOPp->b)) 
                                            >> 3U) : 
                                        ((1U == (IData)(vlTOPp->op))
                                          ? (((IData)(vlTOPp->a) 
                                              | (IData)(vlTOPp->b)) 
                                             >> 3U)
                                          : ((IData)(vlTOPp->alu_4__DOT__alu4__DOT__fa__DOT__s1) 
                                             ^ ((IData)(vlTOPp->alu_4__DOT__c) 
                                                >> 2U)))))));
        tracep->fullBit(oldp+44,((1U & (((IData)(vlTOPp->a) 
                                         & (IData)(vlTOPp->b)) 
                                        >> 3U))));
        tracep->fullBit(oldp+45,((1U & (((IData)(vlTOPp->a) 
                                         | (IData)(vlTOPp->b)) 
                                        >> 3U))));
    }
}
