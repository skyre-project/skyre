// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorHover>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorHover@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorHover@@ +1 more)
// sub_1408b12f0: thread-safe static BSFixedString("CombatBehaviorTreeNodeObject") singleton getter
#include "global_names.h"  // global names

// Opaque_1408b12f0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b12f0_p;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_abort(void* guard);  // 1415a7c7c
extern "C" void BSFixedString_Release_On_a2570();  // 1417a2570

extern "C" char* DAT_1432553c8;
extern "C" int DAT_1432553d0;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {
struct ThreadInitGuard {
    int* g;
    ~ThreadInitGuard() {
        if (g) crt_Init_thread_abort(g);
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

extern "C" void* sub_1408b12f0() throw(...) {
    static SkdStaticName name("CombatBehaviorTreeNodeObject");
    return &name;
}
