// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDisableAim>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDisableAim@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorDisableAim@@ +1 more)
// sub_140879890: thread-safe static BSFixedString getter for "CombatBehaviorTreeNodeObject"
#include "global_names.h"  // global names
extern "C" char* DAT_143254cd8;
extern "C" int DAT_143254ce0;
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a1ec0();  // 1417a1ec0
extern "C" void _Init_thread_abort(int* guard);

namespace {
struct ThreadInitGuard {
    int* g;
    ~ThreadInitGuard() {
        if (g) _Init_thread_abort(g);
    }
};
}  // namespace

extern "C" void BSFixedString_Release(char** str);  // 140eb1100
namespace {
struct SkdStaticName {  // a BSFixedString with a static lifetime
    char* data;
    __forceinline SkdStaticName(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~SkdStaticName() { BSFixedString_Release(&data); }
};
}

extern "C" void* sub_140879890() throw(...) {
    static SkdStaticName name("CombatBehaviorTreeNodeObject");
    return &name;
}
