// name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextFlankingMovement,bool (__cdecl CombatBehaviorContextFlankingMovement::*)(void)const __ptr64> > >::GetType  // src: GUESS (confidence: high) (by vtable slot: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// sub_14089daa0: lazy thread-safe static init of BSFixedString "CombatBehaviorTreeConditionalNode"
#include "global_names.h"  // global names
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a22b0();  // 1417a22b0

extern "C" char* DAT_143255188;
extern "C" int DAT_143255190;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" void* sub_14089daa0() {
    if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_9daa0_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_9daa0_guard);
        if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_9daa0_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_9daa0_static_data, "CombatBehaviorTreeConditionalNode");
                crt_atexit(BSFixedString_Release_On_a22b0);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_9daa0_guard);
            return &CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_9daa0_static_data;
        }
    }
    return &CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_9daa0_static_data;
}
