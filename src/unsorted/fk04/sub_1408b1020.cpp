// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDynamicSelector<ConditionalChildSelector> >::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@ +1 more)
// sub_1408b1020: thread-safe static initializer for BSFixedString "CombatBehaviorTreeNodeObject" (DAT_143255418)
#include "global_names.h"  // global names

extern "C" char* DAT_143255418;
extern "C" int DAT_143255420;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2520();  // 1417a2520

extern "C" char** sub_1408b1020() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_b1020_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_b1020_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_b1020_guard == -1) {
            char** p = &CombatBehaviorTreeNodeObjectBase_GetType_b1020_static_data;
            try {
                BSFixedString_ctor_b0f90(p, "CombatBehaviorTreeNodeObject");
                crt_atexit(BSFixedString_Release_On_a2520);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_b1020_guard);
            return p;
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_b1020_static_data;
}
