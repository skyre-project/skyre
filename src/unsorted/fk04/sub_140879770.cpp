// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAcquireItem>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAcquireItem@@@@UBEABVBSFixedString@@XZ, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140879770: lazy static BSFixedString getter for "CombatBehaviorTreeNodeObject"
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a1ea0();  // 1417a1ea0

extern "C" char* DAT_143254cb8;
extern "C" int DAT_143254cc0;
extern "C" __declspec(thread) int boot_tls2a08;

namespace {
struct InitAbortGuard {
    bool active;
    ~InitAbortGuard() {
        if (active)
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_79770_guard);
    }
};
}  // namespace

extern "C" char** sub_140879770() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_79770_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_79770_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_79770_guard == -1) {
            char** p = &CombatBehaviorTreeNodeObjectBase_GetType_79770_static_data;
            {
                InitAbortGuard g{false};
                BSFixedString_ctor_b0f90(p, "CombatBehaviorTreeNodeObject");
                crt_atexit(BSFixedString_Release_On_a1ea0);
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_79770_guard);
            return p;
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_79770_static_data;
}
