// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorCircle>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorCircle@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorCircle@@ +1 more)
// sub_14088b150: thread-safe static BSFixedString("CombatBehaviorTreeNodeObject") singleton getter
#include "global_names.h"  // global names
extern "C" char* DAT_143254f08;
extern "C" int DAT_143254f10;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_abort(int* guard);  // 1415a7c7c
extern "C" void BSFixedString_Release_On_a2100();  // 1417a2100

namespace {
struct InitGuard {
    int* g;
    ~InitGuard() {
        if (g) crt_Init_thread_abort(g);
    }
};
}

extern "C" char** sub_14088b150() {
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorCircle_GetType_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorCircle_GetType_guard);
        if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorCircle_GetType_guard == -1) {
            InitGuard guard{&CombatBehaviorTreeNodeObjectBase_CombatBehaviorCircle_GetType_guard};
            BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorCircle_GetType_static_data, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_a2100);
            guard.g = nullptr;
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorCircle_GetType_guard);
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_CombatBehaviorCircle_GetType_static_data;
}
