// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorIdle>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorIdle@@@@UBEABVBSFixedString@@XZ, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_14055f810: returns static BSFixedString("CombatBehaviorTreeNodeObject") at DAT_1432048f0
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_1432048f0;
extern "C" int DAT_1432048f8;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_90c00();  // 141790c00

extern "C" char** sub_14055f810() {
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorIdle_GetType_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorIdle_GetType_guard);
        if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorIdle_GetType_guard == -1) {
            char** p = &CombatBehaviorTreeNodeObjectBase_CombatBehaviorIdle_GetType_static_data;
            try {
                BSFixedString_ctor_b0f90(p, "CombatBehaviorTreeNodeObject");
                crt_atexit(BSFixedString_Release_On_90c00);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorIdle_GetType_guard);
            return p;
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_CombatBehaviorIdle_GetType_static_data;
}
