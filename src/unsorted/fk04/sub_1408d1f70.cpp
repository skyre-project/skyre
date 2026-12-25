// name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(float),CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextShout,float (__cdecl CombatBehaviorContextShout::*)(void)const __ptr64> > > > >::GetType  // src: GUESS (confidence: high) (by vtable slot: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// sub_1408d1f70: thread-safe static BSFixedString getter for "CombatBehaviorTreeConditionalNode"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_143255808;
extern "C" int DAT_143255810;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2960();  // 1417a2960

extern "C" void* sub_1408d1f70() {
    if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_guard_3 > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_guard_3);
        if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_guard_3 == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_static_data_3, "CombatBehaviorTreeConditionalNode");
                crt_atexit(BSFixedString_Release_On_a2960);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_guard_3);
        }
    }
    return &CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_static_data_3;
}
