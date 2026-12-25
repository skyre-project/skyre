// name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextAcquireWeapon>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextAcquireWeapon@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextAcquireWeapon@@ +1 more)
// sub_1408796e0: magic-static BSFixedString getter for "CombatBehaviorTreeCreateContextNode"
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a1e90();  // 1417a1e90

extern "C" char* DAT_143254d18;
extern "C" int DAT_143254d20;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" void* sub_1408796e0() {
    if (CombatBehaviorTreeCreateContextNodeBase_GetType_796e0_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeCreateContextNodeBase_GetType_796e0_guard);
        if (CombatBehaviorTreeCreateContextNodeBase_GetType_796e0_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeCreateContextNodeBase_GetType_796e0_static_data, "CombatBehaviorTreeCreateContextNode");
                crt_atexit(BSFixedString_Release_On_a1e90);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeCreateContextNodeBase_GetType_796e0_guard);
        }
    }
    return &CombatBehaviorTreeCreateContextNodeBase_GetType_796e0_static_data;
}
