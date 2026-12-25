// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearch>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearch@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearch@@ +1 more)
// sub_1408cfdd0: thread-safe static initializer for "CombatBehaviorTreeNodeObject" BSFixedString
#include "global_names.h"  // global names

extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_143255780;
extern "C" int DAT_143255788;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a28f0();  // 1417a28f0

extern "C" void* sub_1408cfdd0() {
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorSearch_GetType_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorSearch_GetType_guard);
        if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorSearch_GetType_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorSearch_GetType_static_data, "CombatBehaviorTreeNodeObject");
                crt_atexit(BSFixedString_Release_On_a28f0);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorSearch_GetType_guard);
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_CombatBehaviorSearch_GetType_static_data;
}
