// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchWander>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchWander@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchWander@@ +1 more)
// Thread-safe static BSFixedString("CombatBehaviorTreeNodeObject") getter
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_143255770;
extern "C" int DAT_143255778;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_abort(int* guard);  // 1415a7c7c
extern "C" void BSFixedString_Release_On_a2930();  // 1417a2930

namespace {
struct InitThreadGuard {
    int active;
    __forceinline ~InitThreadGuard() {
        if (active)
            crt_Init_thread_abort(&CombatBehaviorTreeNodeObjectBase_GetType_d0010_guard);
    }
};
}

extern "C" void* sub_1408d0010() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_d0010_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_d0010_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_d0010_guard == -1) {
            InitThreadGuard g{1};
            BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_GetType_d0010_static_data, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_a2930);
            g.active = 0;
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_d0010_guard);
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_d0010_static_data;
}
