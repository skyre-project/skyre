// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeToCover>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFleeToCover@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFleeToCover@@ +1 more)
// sub_1408a84e0: thread-safe static BSFixedString("CombatBehaviorTreeNodeObject") getter
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* DAT_1432552d8;
extern "C" int DAT_1432552e0;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_abort(int* guard);  // 1415a7c7c
extern "C" void BSFixedString_Release_On_a2480();  // 1417a2480

namespace {
struct InitThreadGuard {
    int active;
    __forceinline InitThreadGuard() : active(1) { crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_a84e0_guard); }
    __forceinline ~InitThreadGuard() {
        if (active) crt_Init_thread_abort(&CombatBehaviorTreeNodeObjectBase_GetType_a84e0_guard);
    }
};
}  // namespace

extern "C" char** sub_1408a84e0() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_a84e0_guard > _Init_thread_epoch) {
        InitThreadGuard guard;
        if (CombatBehaviorTreeNodeObjectBase_GetType_a84e0_guard == -1) {
            BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_GetType_a84e0_static_data, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_a2480);
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_a84e0_guard);
        }
        guard.active = 0;
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_a84e0_static_data;
}
