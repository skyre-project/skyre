// name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpEquals> > >::GetType  // src: GUESS (confidence: high) (by vtable slot: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// sub_1408b0de0: thread-safe static initializer for "CombatBehaviorTreeConditionalNode" BSFixedString
#include "global_names.h"  // global names
extern "C" char* DAT_143255438;
extern "C" int DAT_143255440;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a24e0();  // 1417a24e0
extern "C" void _Init_thread_abort(int* guard);

namespace {
struct ThreadInitGuard {
    ~ThreadInitGuard() { _Init_thread_abort(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorBinaryE_guard); }
};
}

extern "C" void* sub_1408b0de0() {
    if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorBinaryE_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorBinaryE_guard);
        if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorBinaryE_guard == -1) {
            {
                ThreadInitGuard guard;
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorBinaryE_static_data, "CombatBehaviorTreeConditionalNode");
                crt_atexit(BSFixedString_Release_On_a24e0);
            }
            crt_Init_thread_footer(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorBinaryE_guard);
        }
    }
    return &CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorBinaryE_static_data;
}
