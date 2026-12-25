// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindWeapon>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindWeapon@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindWeapon@@ +1 more)
// sub_140879920: lazy thread-safe static init for BSFixedString "CombatBehaviorTreeNodeObject"
#include "global_names.h"  // global names
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_143254cf8;
extern "C" int DAT_143254d00;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a1ed0();  // 1417a1ed0

extern "C" void* sub_140879920() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_79920_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_79920_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_79920_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_GetType_79920_static_data, "CombatBehaviorTreeNodeObject");
                crt_atexit(BSFixedString_Release_On_a1ed0);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_79920_guard);
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_79920_static_data;
}
