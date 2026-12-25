// name: CombatBehaviorTreeNodeUpdateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextSearch,bool (__cdecl CombatBehaviorContextSearch::*)(void) __ptr64> > >::GetType  // src: GUESS (confidence: high) (by vtable slot: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// sub_1408d00a0: thread-safe static BSFixedString getter for "CombatBehaviorTreeNodeUpdateFunction"
#include "global_names.h"  // global names
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_1432557a0;
extern "C" int DAT_1432557a8;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_1415a7c80(int* guard);
extern "C" void BSFixedString_Release_On_a2940();  // 1417a2940

namespace {
struct InitGuard {
    int* g;
    ~InitGuard() {
        if (g) sub_1415a7c80(g);
    }
};
}

extern "C" char** sub_1408d00a0() {
    if (CombatBehaviorTreeNodeUpdateFunction_CombatBehaviorExpression_GetType_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeUpdateFunction_CombatBehaviorExpression_GetType_guard);
        if (CombatBehaviorTreeNodeUpdateFunction_CombatBehaviorExpression_GetType_guard == -1) {
            InitGuard guard{&CombatBehaviorTreeNodeUpdateFunction_CombatBehaviorExpression_GetType_guard};
            BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeUpdateFunction_CombatBehaviorExpression_GetType_static_data, "CombatBehaviorTreeNodeUpdateFunction");
            crt_atexit(BSFixedString_Release_On_a2940);
            guard.g = nullptr;
            crt_Init_thread_footer(&CombatBehaviorTreeNodeUpdateFunction_CombatBehaviorExpression_GetType_guard);
        }
    }
    return &CombatBehaviorTreeNodeUpdateFunction_CombatBehaviorExpression_GetType_static_data;
}
