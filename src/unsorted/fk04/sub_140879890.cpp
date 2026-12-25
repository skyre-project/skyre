// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDisableAim>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDisableAim@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDisableAim@@ +1 more)
// sub_140879890: thread-safe static BSFixedString getter for "CombatBehaviorTreeNodeObject"
#include "global_names.h"  // global names
extern "C" char* DAT_143254cd8;
extern "C" int DAT_143254ce0;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a1ec0();  // 1417a1ec0
extern "C" void _Init_thread_abort(int* guard);

namespace {
struct ThreadInitGuard {
    int* g;
    ~ThreadInitGuard() {
        if (g) _Init_thread_abort(g);
    }
};
}  // namespace

extern "C" void* sub_140879890() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_79890_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_79890_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_79890_guard == -1) {
            ThreadInitGuard guard{&CombatBehaviorTreeNodeObjectBase_GetType_79890_guard};
            BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_GetType_79890_static_data, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_a1ec0);
            guard.g = nullptr;
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_79890_guard);
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_79890_static_data;
}
