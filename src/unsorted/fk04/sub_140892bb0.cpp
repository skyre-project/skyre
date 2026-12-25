// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSetBlackboardData>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSetBlackboardData@@@@UBEABVBSFixedString@@XZ, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140892bb0: thread-safe static init for "CombatBehaviorTreeNodeObject" BSFixedString singleton
#include "global_names.h"  // global names
extern "C" char* DAT_143255030;
extern "C" int DAT_143255038;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2220();  // 1417a2220

extern "C" void* sub_140892bb0() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_92bb0_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_92bb0_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_92bb0_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_GetType_92bb0_static_data, "CombatBehaviorTreeNodeObject");
                crt_atexit(BSFixedString_Release_On_a2220);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_92bb0_guard);
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_92bb0_static_data;
}
