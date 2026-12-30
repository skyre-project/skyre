// name: CombatBehaviorTreeNodeUpdateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextSearch,bool (__cdecl CombatBehaviorContextSearch::*)(void) __ptr64> > >::GetType  // src: GUESS (confidence: high) (by vtable slot: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// sub_1408d00a0: thread-safe static BSFixedString getter for "CombatBehaviorTreeNodeUpdateFunction"
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* DAT_1432557a0;
extern "C" int DAT_1432557a8;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_1415a7c80(int* guard);
extern "C" void BSFixedString_Release_On_a2940();  // 1417a2940

namespace {
struct InitGuard {
    int* g;
    ~InitGuard() {
        if (g) sub_1415a7c80(g);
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

extern "C" char** sub_1408d00a0() throw(...) {
    static SkdStaticName name("CombatBehaviorTreeNodeUpdateFunction");
    return (char**)&name;
}
