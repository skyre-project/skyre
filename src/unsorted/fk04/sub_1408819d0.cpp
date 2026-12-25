// name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(float),CombatBehaviorExpression<CombatBehaviorFunc2<float (__cdecl*)(Actor *,Actor *),CombatBehaviorTree::CombatBehaviorAttacker,CombatBehaviorTree::CombatBehaviorTarget> > > > >::GetType  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// sub_1408819d0: thread-safe static BSFixedString("CombatBehaviorTreeConditionalNode") getter
#include "global_names.h"  // global names
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_143254eb8;
extern "C" int DAT_143254ec0;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2030();  // 1417a2030

extern "C" void* sub_1408819d0() {
    if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_guard);
        if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_static_data, "CombatBehaviorTreeConditionalNode");
                crt_atexit(BSFixedString_Release_On_a2030);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_guard);
        }
    }
    return &CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_static_data;
}
