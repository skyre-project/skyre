// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchLocation>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchLocation@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchLocation@@ +1 more)
// sub_1408cff80: static BSFixedString("CombatBehaviorTreeNodeObject") singleton getter
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_1408cff80_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408cff80_p;

extern "C" char* DAT_143255790;
extern "C" int DAT_143255798;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2920();  // 1417a2920

extern "C" void* sub_1408cff80() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_cff80_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_cff80_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_cff80_guard == -1) {
            Opaque_1408cff80_p* p = (Opaque_1408cff80_p*)&CombatBehaviorTreeNodeObjectBase_GetType_cff80_static_data;
            try {
                BSFixedString_ctor_b0f90(p, "CombatBehaviorTreeNodeObject");
                crt_atexit(BSFixedString_Release_On_a2920);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_cff80_guard);
            return p;
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_cff80_static_data;
}
