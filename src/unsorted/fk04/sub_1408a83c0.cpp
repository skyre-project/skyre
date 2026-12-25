// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeThroughDoor>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFleeThroughDoor@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFleeThroughDoor@@ +1 more)
// sub_1408a83c0: magic-static BSFixedString("CombatBehaviorTreeNodeObject") getter
#include "global_names.h"  // global names

// Opaque_1408a83c0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a83c0_p;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2460();  // 1417a2460
extern "C" void _Init_thread_abort(int* guard);

extern "C" char* DAT_1432552e8;
extern "C" int DAT_1432552f0;
extern "C" __declspec(thread) int boot_tls2a08;

namespace {
struct InitGuard {
    int* p;
    ~InitGuard() {
        if (p) _Init_thread_abort(p);
    }
};
}

extern "C" void* sub_1408a83c0() {
    InitGuard g{nullptr};
    if (CombatBehaviorTreeNodeObjectBase_GetType_a83c0_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_a83c0_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_a83c0_guard == -1) {
            g.p = &CombatBehaviorTreeNodeObjectBase_GetType_a83c0_guard;
            Opaque_1408a83c0_p* p = (Opaque_1408a83c0_p*)&CombatBehaviorTreeNodeObjectBase_GetType_a83c0_static_data;
            BSFixedString_ctor_b0f90(p, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_a2460);
            g.p = nullptr;
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_a83c0_guard);
            return p;
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_a83c0_static_data;
}
