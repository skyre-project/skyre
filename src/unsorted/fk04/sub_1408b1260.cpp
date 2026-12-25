// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorGroundAttack>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorGroundAttack@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorGroundAttack@@ +1 more)
// sub_1408b1260: thread-safe static initializer for "CombatBehaviorTreeNodeObject" BSFixedString singleton
#include "global_names.h"  // global names
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_1432553d8;
extern "C" int DAT_1432553e0;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2560();  // 1417a2560

extern "C" char** sub_1408b1260() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_b1260_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_b1260_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_b1260_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_GetType_b1260_static_data, "CombatBehaviorTreeNodeObject");
                crt_atexit(BSFixedString_Release_On_a2560);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_b1260_guard);
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_b1260_static_data;
}
