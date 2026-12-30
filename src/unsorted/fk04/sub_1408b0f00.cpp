// name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorFunc2<bool (__cdecl*)(Actor *,Actor *),CombatBehaviorTree::CombatBehaviorAttacker,CombatBehaviorTree::CombatBehaviorTarget>,OpNot> > >::GetType  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// sub_1408b0f00: thread-safe static initializer for BSFixedString "CombatBehaviorTreeConditionalNode"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* DAT_143255448;
extern "C" int DAT_143255450;
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2500();  // 1417a2500

extern "C" void BSFixedString_Release(char** str);  // 140eb1100
namespace {
struct SkdStaticName {  // a BSFixedString with a static lifetime
    char* data;
    __forceinline SkdStaticName(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~SkdStaticName() { BSFixedString_Release(&data); }
};
}

extern "C" void* sub_1408b0f00() throw(...) {
    static SkdStaticName name("CombatBehaviorTreeConditionalNode");
    return &name;
}
