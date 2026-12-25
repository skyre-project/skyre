// name: CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void) __ptr64>,OpNot> > >::GetType  // src: GUESS (confidence: high) (by vtable slot: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// sub_1408a8180: lazy thread-safe static initializer for BSFixedString "CombatBehaviorTreeNodeEvaluateFunction"
#include "global_names.h"  // global names
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2420();  // 1417a2420

extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_1432552b8;
extern "C" int DAT_1432552c0;

extern "C" void* sub_1408a8180() {
    if (CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_CombatBehaviorUn_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_CombatBehaviorUn_guard);
        if (CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_CombatBehaviorUn_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_CombatBehaviorUn_static_data, "CombatBehaviorTreeNodeEvaluateFunction");
                crt_atexit(BSFixedString_Release_On_a2420);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_CombatBehaviorUn_guard);
        }
    }
    return &CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_CombatBehaviorUn_static_data;
}
