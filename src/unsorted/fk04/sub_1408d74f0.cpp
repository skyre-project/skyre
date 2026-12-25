// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindCover>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindCover@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorFindCover@@ +1 more)
// sub_1408d74f0: static BSFixedString getter for "CombatBehaviorTreeNodeObject"
#include "global_names.h"  // global names
extern "C" char* DAT_1432558a8;
extern "C" int DAT_1432558b0;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2a30();  // 1417a2a30

extern "C" void* sub_1408d74f0() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_d74f0_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_d74f0_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_d74f0_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_GetType_d74f0_static_data, "CombatBehaviorTreeNodeObject");
                crt_atexit(BSFixedString_Release_On_a2a30);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_d74f0_guard);
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_d74f0_static_data;
}
