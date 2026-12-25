// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDrinkPotion>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDrinkPotion@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDrinkPotion@@ +1 more)
// sub_1408d8960: thread-safe function-local static accessor (CombatBehaviorTreeNodeObject), returns &obj.
#include "global_names.h"  // global names
extern "C" char DAT_1432558e0[];
extern "C" int DAT_1432558e8;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2a70(void);  // 1417a2a70

namespace {
extern "C" __declspec(thread) int boot_tls2a08;
}

extern "C" void* sub_1408d8960() {
    try {
        if (CombatBehaviorTreeNodeObjectBase_GetType_d8960_guard <= boot_tls2a08)
            return CombatBehaviorTreeNodeObjectBase_GetType_d8960_static_data;
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_d8960_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_d8960_guard != -1)
            return CombatBehaviorTreeNodeObjectBase_GetType_d8960_static_data;
        // sub_140eb0f90 is detail::BSFixedString::ctor8 (known name, comment only)
        BSFixedString_ctor_b0f90(CombatBehaviorTreeNodeObjectBase_GetType_d8960_static_data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a2a70);
        crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_d8960_guard);
        return CombatBehaviorTreeNodeObjectBase_GetType_d8960_static_data;
    } catch (...) {
        throw;
    }
}
