// name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorFunc2<bool (__cdecl*)(Actor *,Actor *),CombatBehaviorTree::CombatBehaviorAttacker,CombatBehaviorTree::CombatBehaviorTarget>,OpNot> > >::GetType  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// sub_1408b0f00: thread-safe static initializer for BSFixedString "CombatBehaviorTreeConditionalNode"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* DAT_143255448;
extern "C" int DAT_143255450;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2500();  // 1417a2500

extern "C" void* sub_1408b0f00() {
    if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorUnaryEx_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorUnaryEx_guard);
        if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorUnaryEx_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorUnaryEx_static_data, "CombatBehaviorTreeConditionalNode");
                crt_atexit(BSFixedString_Release_On_a2500);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorUnaryEx_guard);
        }
    }
    return &CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorUnaryEx_static_data;
}
