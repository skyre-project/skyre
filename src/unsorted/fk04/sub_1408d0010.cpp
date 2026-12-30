// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchWander>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchWander@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSearchWander@@ +1 more)
// Thread-safe static BSFixedString("CombatBehaviorTreeNodeObject") getter
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* DAT_143255770;
extern "C" int DAT_143255778;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_abort(int* guard);  // 1415a7c7c
extern "C" void BSFixedString_Release_On_a2930();  // 1417a2930

namespace {
struct InitThreadGuard {
    int active;
    __forceinline ~InitThreadGuard() {
        if (active)
            crt_Init_thread_abort(&CombatBehaviorTreeNodeObjectBase_GetType_d0010_guard);
    }
};
}

extern "C" void BSFixedString_Release(char** str);  // 140eb1100
namespace {
struct SkdStaticName {  // a BSFixedString with a static lifetime
    char* data;
    __forceinline SkdStaticName(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~SkdStaticName() { BSFixedString_Release(&data); }
};
}

extern "C" void* sub_1408d0010() throw(...) {
    static SkdStaticName name("CombatBehaviorTreeNodeObject");
    return &name;
}
