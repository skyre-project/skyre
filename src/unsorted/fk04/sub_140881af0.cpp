// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBash>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBash@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBash@@ +1 more)
// Static BSFixedString singleton getter for "CombatBehaviorTreeNodeObject".
#include <new>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_143254e88;
extern "C" int DAT_143254e90;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2050();  // 1417a2050

namespace {
struct InitAbortGuard {
    ~InitAbortGuard() { crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorBash_GetType_guard); }
};

struct FixedStrHolder {
    char* data;
    __forceinline FixedStrHolder() {
        BSFixedString_ctor_b0f90(&data, "CombatBehaviorTreeNodeObject");
        crt_atexit(BSFixedString_Release_On_a2050);
    }
    ~FixedStrHolder() {}
};
}  // namespace

extern "C" void* sub_140881af0() {
    if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorBash_GetType_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorBash_GetType_guard);
        if (CombatBehaviorTreeNodeObjectBase_CombatBehaviorBash_GetType_guard == -1) {
            InitAbortGuard guard;
            void* p = &CombatBehaviorTreeNodeObjectBase_CombatBehaviorBash_GetType_static_data;
            __assume(p != nullptr);
            new (p) FixedStrHolder();
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_CombatBehaviorBash_GetType_static_data;
}
