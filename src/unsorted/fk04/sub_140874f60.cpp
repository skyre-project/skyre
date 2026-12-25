// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorParallel>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorParallel@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorParallel@@ +1 more)
// sub_140874f60: lazy thread-safe static init for "CombatBehaviorTreeNodeObject" BSFixedString
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140874f60_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140874f60_p;

extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_143254c70;
extern "C" int DAT_143254c78;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a1e20();  // 1417a1e20

extern "C" void* sub_140874f60() {
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorParallel_GetType_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorParallel_GetType_guard);
        if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorParallel_GetType_guard == -1) {
            Opaque_140874f60_p* p = (Opaque_140874f60_p*)&CombatBehaviorTreeNodeObjectBase_CombatBehaviorParallel_GetType_static_data;
            try {
                BSFixedString_ctor_b0f90(p, "CombatBehaviorTreeNodeObject");
                crt_atexit(BSFixedString_Release_On_a1e20);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorParallel_GetType_guard);
            return p;
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_CombatBehaviorParallel_GetType_static_data;
}
