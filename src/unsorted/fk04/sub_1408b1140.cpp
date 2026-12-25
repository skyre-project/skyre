// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDiveBomb>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDiveBomb@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDiveBomb@@ +1 more)
// sub_1408b1140: thread-safe static BSFixedString getter for "CombatBehaviorTreeNodeObject"
#include "global_names.h"  // global names
extern "C" char* DAT_1432553b8;
extern "C" int DAT_1432553c0;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2540();  // 1417a2540

extern "C" char** sub_1408b1140() {
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorDiveBomb_GetType_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorDiveBomb_GetType_guard);
        if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorDiveBomb_GetType_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorDiveBomb_GetType_static_data, "CombatBehaviorTreeNodeObject");
                crt_atexit(BSFixedString_Release_On_a2540);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorDiveBomb_GetType_guard);
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_CombatBehaviorDiveBomb_GetType_static_data;
}
