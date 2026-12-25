// name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(Actor *),CombatBehaviorTree::CombatBehaviorAttacker> > >::GetType  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// Thread-safe static BSFixedString getter for "CombatBehaviorTreeConditionalNode".
#include "global_names.h"  // global names
extern "C" char* DAT_143255458;
extern "C" int DAT_143255460;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a24f0();  // 1417a24f0

extern "C" void* sub_1408b0e70() {
    if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_b0e70_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_b0e70_guard);
        if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_b0e70_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_b0e70_static_data, "CombatBehaviorTreeConditionalNode");
                crt_atexit(BSFixedString_Release_On_a24f0);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_b0e70_guard);
        }
    }
    return &CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_b0e70_static_data;
}
