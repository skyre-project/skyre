// name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextHide>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextHide@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextHide@@ +1 more)
// sub_1408a7fd0: thread-safe static BSFixedString initializer for "CombatBehaviorTreeCreateContextNode"
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a23f0();  // 1417a23f0

extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_143255268;
extern "C" int DAT_143255270;

extern "C" void* sub_1408a7fd0() {
    if (CombatBehaviorTreeCreateContextNodeBase_GetType_a7fd0_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeCreateContextNodeBase_GetType_a7fd0_guard);
        if (CombatBehaviorTreeCreateContextNodeBase_GetType_a7fd0_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&CombatBehaviorTreeCreateContextNodeBase_GetType_a7fd0_static_data, "CombatBehaviorTreeCreateContextNode");
                crt_atexit(BSFixedString_Release_On_a23f0);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeCreateContextNodeBase_GetType_a7fd0_guard);
        }
    }
    return &CombatBehaviorTreeCreateContextNodeBase_GetType_a7fd0_static_data;
}
