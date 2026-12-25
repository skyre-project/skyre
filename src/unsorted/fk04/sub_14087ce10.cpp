// name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorEquipContext>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorEquipContext@@@@UBEABVBSFixedString@@XZ, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_14087ce10: thread-safe static BSFixedString singleton ("CombatBehaviorTreeCreateContextNode")
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_abort(int* guard);  // 1415a7c7c
extern "C" void BSFixedString_Release_On_a1f30();  // 1417a1f30

extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_143254de8;
extern "C" int DAT_143254df0;

namespace {
struct InitThreadAbortGuard {
    int* p;
    ~InitThreadAbortGuard() {
        if (p)
            crt_Init_thread_abort(p);
    }
};
}  // namespace

extern "C" void* sub_14087ce10() {
    if (CombatBehaviorTreeCreateContextNodeBase_GetType_7ce10_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeCreateContextNodeBase_GetType_7ce10_guard);
        if (CombatBehaviorTreeCreateContextNodeBase_GetType_7ce10_guard == -1) {
            InitThreadAbortGuard g{&CombatBehaviorTreeCreateContextNodeBase_GetType_7ce10_guard};
            BSFixedString_ctor_b0f90(&CombatBehaviorTreeCreateContextNodeBase_GetType_7ce10_static_data, "CombatBehaviorTreeCreateContextNode");
            crt_atexit(BSFixedString_Release_On_a1f30);
            g.p = nullptr;
            crt_Init_thread_footer(&CombatBehaviorTreeCreateContextNodeBase_GetType_7ce10_guard);
        }
    }
    return &CombatBehaviorTreeCreateContextNodeBase_GetType_7ce10_static_data;
}
