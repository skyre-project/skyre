// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorTrackTarget>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorTrackTarget@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorTrackTarget@@ +1 more)
// sub_1408a8690: magic-static BSFixedString getter for "CombatBehaviorTreeNodeObject"
#include "global_names.h"  // global names

// Opaque_1408a8690_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a8690_p;
extern "C" char* DAT_1432552a8;
extern "C" int DAT_1432552b0;
extern "C" __declspec(thread) int boot_tls2a08;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a24b0();  // 1417a24b0

extern "C" void* sub_1408a8690() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_a8690_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_a8690_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_a8690_guard == -1) {
            Opaque_1408a8690_p* p;
            try {
                p = (Opaque_1408a8690_p*)&CombatBehaviorTreeNodeObjectBase_GetType_a8690_static_data;
                BSFixedString_ctor_b0f90(p, "CombatBehaviorTreeNodeObject");
                crt_atexit(BSFixedString_Release_On_a24b0);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_a8690_guard);
            return p;
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_a8690_static_data;
}
