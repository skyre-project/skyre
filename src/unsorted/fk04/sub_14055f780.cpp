// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackSelector<NextChildSelector> >::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VNextChildSelector@@@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@V?$CombatBehaviorFallbackSelector@VNextChildSelector@@@@ +1 more)
// Thread-safe static BSFixedString getter for "CombatBehaviorTreeNodeObject"
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* DAT_143204910;
extern "C" int DAT_143204918;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_90bf0();  // 141790bf0

extern "C" void BSFixedString_Release(char** str);  // 140eb1100
namespace {
struct SkdStaticName {  // a BSFixedString with a static lifetime
    char* data;
    __forceinline SkdStaticName(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~SkdStaticName() { BSFixedString_Release(&data); }
};
}

extern "C" void* sub_14055f780() throw(...) {
    static SkdStaticName name("CombatBehaviorTreeNodeObject");
    return &name;
}
