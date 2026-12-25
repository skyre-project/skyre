// name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextUsePotion>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextUsePotion@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextUsePotion@@)
// Thread-safe static initializer for BSFixedString("CombatBehaviorTreeCreateContextNode") at DAT_1432558f0.
#include "global_names.h"  // global names
extern "C" char* DAT_1432558f0;
extern "C" int DAT_1432558f8;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2a60();  // 1417a2a60
extern "C" void crt_Init_thread_abort(int* guard);  // 1415a7c7c

extern "C" char** sub_1408d88d0() {
    if (CombatBehaviorTreeCreateContextNodeBase_GetType_d88d0_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeCreateContextNodeBase_GetType_d88d0_guard);
        if (CombatBehaviorTreeCreateContextNodeBase_GetType_d88d0_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeCreateContextNodeBase_GetType_d88d0_static_data, "CombatBehaviorTreeCreateContextNode");
                crt_atexit(BSFixedString_Release_On_a2a60);
            } catch (...) {
                crt_Init_thread_abort(&CombatBehaviorTreeCreateContextNodeBase_GetType_d88d0_guard);
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeCreateContextNodeBase_GetType_d88d0_guard);
        }
    }
    return &CombatBehaviorTreeCreateContextNodeBase_GetType_d88d0_static_data;
}
