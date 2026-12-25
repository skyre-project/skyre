// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipSpell>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorEquipSpell@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorEquipSpell@@ +1 more)
// sub_14087d200: thread-safe static BSFixedString("CombatBehaviorTreeNodeObject") getter
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a1fa0();  // 1417a1fa0

extern "C" char* DAT_143254d98;
extern "C" int DAT_143254da0;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" char** sub_14087d200() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_7d200_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_7d200_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_7d200_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_GetType_7d200_static_data, "CombatBehaviorTreeNodeObject");
                crt_atexit(BSFixedString_Release_On_a1fa0);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_7d200_guard);
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_7d200_static_data;
}
