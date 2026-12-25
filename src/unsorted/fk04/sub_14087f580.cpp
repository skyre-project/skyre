// name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextDodgeThreat,bool (__cdecl CombatBehaviorContextDodgeThreat::*)(void) __ptr64> > >::GetType  // src: GUESS (confidence: high) (by vtable slot: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// sub_14087f580: lazy thread-safe static BSFixedString("CombatBehaviorTreeConditionalNode") singleton
#include "global_names.h"  // global names
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_143254e50;
extern "C" int DAT_143254e58;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a1ff0();  // 1417a1ff0

extern "C" void* sub_14087f580() {
    if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_7f580_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_7f580_guard);
        if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_7f580_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_7f580_static_data, "CombatBehaviorTreeConditionalNode");
                crt_atexit(BSFixedString_Release_On_a1ff0);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_7f580_guard);
        }
    }
    return &CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_7f580_static_data;
}
