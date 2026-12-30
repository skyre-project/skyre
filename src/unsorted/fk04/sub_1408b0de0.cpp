// name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpEquals> > >::GetType  // src: GUESS (confidence: high) (by vtable slot: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// sub_1408b0de0: thread-safe static initializer for "CombatBehaviorTreeConditionalNode" BSFixedString
#include "global_names.h"  // global names
extern "C" char* DAT_143255438;
extern "C" int DAT_143255440;
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a24e0();  // 1417a24e0
extern "C" void _Init_thread_abort(int* guard);

namespace {
struct ThreadInitGuard {
    ~ThreadInitGuard() { _Init_thread_abort(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorBinaryE_guard); }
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

extern "C" void* sub_1408b0de0() throw(...) {
    static SkdStaticName name("CombatBehaviorTreeConditionalNode");
    return &name;
}
