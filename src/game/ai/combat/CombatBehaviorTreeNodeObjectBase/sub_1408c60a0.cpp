// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorStrafe>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorStrafe@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorStrafe@@ +1 more)
// sub_1408c60a0: thread-safe static BSFixedString init ("CombatBehaviorTreeNodeObject")
// Draft fk04 checked line by line against the retail asm (2026-11-25); it was a trap stub.
#include "global_names.h"  // global names

// Opaque_1408c60a0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c60a0_p;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2820();  // 1417a2820

extern "C" char* DAT_143255678;
#define GUARD (*(int*)((char*)&g_CombatBehaviorTreeNodeObjectBase_CombatBehaviorStrafe_GetType_data + 8))  // retail 0x143255680
extern "C" __declspec(thread) int boot_tls2a08;

namespace {
struct InitGuard {
    int* g;
    ~InitGuard() {
        if (g) crt_Init_thread_footer(g);
    }
};
}  // namespace

extern "C" void* sub_1408c60a0() {
    if (GUARD > boot_tls2a08) {
        crt_Init_thread_header(&GUARD);
        if (GUARD == -1) {
            InitGuard guard{&GUARD};
            Opaque_1408c60a0_p* p = (Opaque_1408c60a0_p*)&g_CombatBehaviorTreeNodeObjectBase_CombatBehaviorStrafe_GetType_data;
            BSFixedString_ctor_b0f90(p, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_a2820);
            guard.g = nullptr;
            crt_Init_thread_footer(&GUARD);
            return p;
        }
    }
    return &g_CombatBehaviorTreeNodeObjectBase_CombatBehaviorStrafe_GetType_data;
}
