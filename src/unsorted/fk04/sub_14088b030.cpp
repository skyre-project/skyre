// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAdvance>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAdvance@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAdvance@@ +1 more)
// Thread-safe static initializer for the "CombatBehaviorTreeNodeObject" BSFixedString singleton.
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a20e0();  // 1417a20e0

extern "C" char* DAT_143254f68;
extern "C" int DAT_143254f70;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" char** sub_14088b030() {
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorAdvance_GetType_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorAdvance_GetType_guard);
        if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorAdvance_GetType_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorAdvance_GetType_static_data, "CombatBehaviorTreeNodeObject");
                crt_atexit(BSFixedString_Release_On_a20e0);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorAdvance_GetType_guard);
            return &CombatBehaviorTreeNodeObjectBase_CombatBehaviorAdvance_GetType_static_data;
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_CombatBehaviorAdvance_GetType_static_data;
}
