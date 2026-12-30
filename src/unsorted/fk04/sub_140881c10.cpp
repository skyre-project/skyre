// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBlockAttack>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlockAttack@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorBlockAttack@@ +1 more)
// sub_140881c10: static BSFixedString getter for "CombatBehaviorTreeNodeObject"
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2070();  // 1417a2070
extern "C" void _Init_thread_abort(int* guard);

extern "C" char* DAT_143254e98;
extern "C" int DAT_143254ea0;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {
struct ThreadInitGuard {
    ThreadInitGuard() { crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_81c10_guard); }
    ~ThreadInitGuard() {
        if (CombatBehaviorTreeNodeObjectBase_GetType_81c10_guard == -1) {
            _Init_thread_abort(&CombatBehaviorTreeNodeObjectBase_GetType_81c10_guard);
        }
    }
};
}  // namespace

extern "C" void* sub_140881c10() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_81c10_guard > _Init_thread_epoch) {
        ThreadInitGuard guard;
        if (CombatBehaviorTreeNodeObjectBase_GetType_81c10_guard == -1) {
            BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_GetType_81c10_static_data, "CombatBehaviorTreeNodeObject");
            crt_atexit(BSFixedString_Release_On_a2070);
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_81c10_guard);
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_81c10_static_data;
}
