// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipObject>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorEquipObject@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorEquipObject@@ +1 more)
// sub_14087d050: magic-static getter for BSFixedString("CombatBehaviorTreeNodeObject")
#include "global_names.h"  // global names
extern "C" char* DAT_143254db8;
extern "C" int DAT_143254dc0;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a1f70();  // 1417a1f70

extern "C" void* sub_14087d050() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_7d050_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_7d050_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_7d050_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_GetType_7d050_static_data, "CombatBehaviorTreeNodeObject");
                crt_atexit(BSFixedString_Release_On_a1f70);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_7d050_guard);
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_7d050_static_data;
}
