// name: CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextFlee,bool (__cdecl CombatBehaviorContextFlee::*)(void)const __ptr64> > >::GetType  // src: GUESS (confidence: high) (by vtable slot: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// sub_1408a8060: thread-safe static BSFixedString getter for "CombatBehaviorTreeNodeEvaluateFunction"
#include "global_names.h"  // global names
extern "C" char* DAT_143255308;
extern "C" int DAT_143255310;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2400();  // 1417a2400

extern "C" char** sub_1408a8060() {
    if (CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_a8060_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_a8060_guard);
        if (CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_a8060_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_a8060_static_data, "CombatBehaviorTreeNodeEvaluateFunction");
                crt_atexit(BSFixedString_Release_On_a2400);
            } catch (...) {
                crt_Init_thread_footer(&CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_a8060_guard);
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_a8060_guard);
        }
    }
    return &CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_a8060_static_data;
}
