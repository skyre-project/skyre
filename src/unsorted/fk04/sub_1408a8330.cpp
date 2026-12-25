// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlee>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFlee@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFlee@@ +2 more)
// sub_1408a8330: thread-safe static initializer for BSFixedString "CombatBehaviorTreeNodeObject"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_1432552c8;
extern "C" int DAT_1432552d0;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2450();  // 1417a2450

extern "C" char** sub_1408a8330() {
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorFlee_GetType_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorFlee_GetType_guard);
        if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorFlee_GetType_guard == -1) {
            char** p = &CombatBehaviorTreeNodeObjectBase_CombatBehaviorFlee_GetType_static_data;
            try {
                BSFixedString_ctor_b0f90(p, "CombatBehaviorTreeNodeObject");
                crt_atexit(BSFixedString_Release_On_a2450);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorFlee_GetType_guard);
            return p;
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_CombatBehaviorFlee_GetType_static_data;
}
