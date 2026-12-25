// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorWatchTarget>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWatchTarget@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorWatchTarget@@ +1 more)
// sub_14089de00: thread-safe lazy init for BSFixedString("CombatBehaviorTreeNodeObject") at 0x143255128
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char* DAT_143255128;
extern "C" int DAT_143255130;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_abort(int* guard);  // 1415a7c7c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_1417a2310();

namespace {
struct ThreadInitGuard {
    int* g;
    ~ThreadInitGuard() {
        if (g) crt_Init_thread_abort(g);
    }
};
}  // namespace

extern "C" void* sub_14089de00() {
    if (CombatBehaviorTreeNodeObjectBase_GetType_9de00_guard > boot_tls2a08) {
        crt_Init_thread_header(&CombatBehaviorTreeNodeObjectBase_GetType_9de00_guard);
        if (CombatBehaviorTreeNodeObjectBase_GetType_9de00_guard == -1) {
            ThreadInitGuard guard{&CombatBehaviorTreeNodeObjectBase_GetType_9de00_guard};
            BSFixedString_ctor_b0f90(&CombatBehaviorTreeNodeObjectBase_GetType_9de00_static_data, "CombatBehaviorTreeNodeObject");
            crt_atexit(dtor_1417a2310);
            guard.g = nullptr;
            crt_Init_thread_footer(&CombatBehaviorTreeNodeObjectBase_GetType_9de00_guard);
        }
    }
    return &CombatBehaviorTreeNodeObjectBase_GetType_9de00_static_data;
}
