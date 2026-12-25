// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorPrepareDualCast>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorPrepareDualCast@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorPrepareDualCast@@ +1 more)
// sub_1408b7200: lazy thread-safe init of BSFixedString "CombatBehaviorTreeNodeObject"
#include "global_names.h"  // global names

// Opaque_1408b7200_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b7200_p;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a26a0();  // 1417a26a0

extern "C" char* DAT_1432554d8;
extern "C" int DAT_1432554e0;
extern "C" __declspec(thread) int boot_tls2a08;

namespace {
struct InitGuard {
    ~InitGuard() { crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_b7200_guard); }
};
}  // namespace

extern "C" void* sub_1408b7200() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_b7200_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_b7200_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_b7200_guard == -1) {
            InitGuard g;
            Opaque_1408b7200_p* p = (Opaque_1408b7200_p*)&CombatBehaviorTreeNodeObjectBase_GetType_b7200_static_data;
            BSFixedString_ctor_b0f90(p, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_a26a0);
            return p;
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_b7200_static_data;
}
