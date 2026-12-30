// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbitDistant>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorOrbitDistant@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorOrbitDistant@@ +1 more)
// sub_1408b1530: lazy thread-safe static init of BSFixedString "CombatBehaviorTreeNodeObject"
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a25b0();  // 1417a25b0

extern "C" char* DAT_143255408;
extern "C" int DAT_143255410;
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" void BSFixedString_Release(char** str);  // 140eb1100
namespace {
struct SkdStaticName {  // a BSFixedString with a static lifetime
    char* data;
    __forceinline SkdStaticName(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~SkdStaticName() { BSFixedString_Release(&data); }
};
}

extern "C" char** sub_1408b1530() throw(...) {
    static SkdStaticName name("CombatBehaviorTreeNodeObject");
    return (char**)&name;
}
