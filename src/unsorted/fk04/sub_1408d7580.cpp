// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorWaitBehindCover>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWaitBehindCover@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWaitBehindCover@@ +1 more)
// sub_1408d7580: thread-safe static BSFixedString getter for "CombatBehaviorTreeNodeObject"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_143255888;
extern "C" int DAT_143255890;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1415a7c8c(int* guard);
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2a40();  // 1417a2a40

namespace {
struct InitThreadGuard {
    int active;
    ~InitThreadGuard() {
        if (active)
            sub_1415a7c8c(&CombatBehaviorTreeNodeObjectBase_GetType_d7580_guard);
    }
};
}

extern "C" char** sub_1408d7580() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_d7580_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_d7580_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_d7580_guard == -1) {
            InitThreadGuard guard{1};
            BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_GetType_d7580_static_data, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_a2a40);
            guard.active = 0;
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_d7580_guard);
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_d7580_static_data;
}
