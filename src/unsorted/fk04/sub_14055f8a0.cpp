// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorRangedAttack>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorRangedAttack@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorRangedAttack@@ +1 more)
// Thread-safe static initializer for BSFixedString("CombatBehaviorTreeNodeObject") at 0x143204900.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_143204900;
extern "C" int DAT_143204908;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_90c10();  // 141790c10
extern "C" void _Init_thread_abort(int* guard);

namespace {
struct InitThreadGuard {
    int* g;
    __forceinline ~InitThreadGuard() {
        if (g) _Init_thread_abort(g);
    }
};
}

extern "C" char** sub_14055f8a0() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_5f8a0_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_5f8a0_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_5f8a0_guard == -1) {
            InitThreadGuard guard{&CombatBehaviorTreeNodeObjectBase_GetType_5f8a0_guard};
            BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_GetType_5f8a0_static_data, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_90c10);
            guard.g = nullptr;
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_5f8a0_guard);
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_5f8a0_static_data;
}
