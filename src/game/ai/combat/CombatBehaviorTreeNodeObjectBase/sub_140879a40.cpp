// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSequence>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSequence@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorSequence@@ +1 more)
// sub_140879a40: getter for retail's thread-safe static BSFixedString "CombatBehaviorTreeNodeObject" DAT_143254d08
// (guard DAT_143254d10, ctor sub_140eb0f90, atexit sub_1417a1ef0); returns &DAT_143254d08. Uses retail's own object
// and guard (a private function-local static split the singleton).
#include "global_names.h"  // global names
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930: atexit
extern "C" void BSFixedString_Release_On_a1ef0(void);  // 1417a1ef0
extern "C" char DAT_143254d08[];
extern "C" int DAT_143254d10;
extern "C" __declspec(thread) int boot_tls2a08;  // CRT _Init_thread_epoch
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c: _Init_thread_header
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac: _Init_thread_footer

extern "C" void BSFixedString_Release(char** str);  // 140eb1100
namespace {
struct SkdStaticName {  // a BSFixedString with a static lifetime
    char* data;
    __forceinline SkdStaticName(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~SkdStaticName() { BSFixedString_Release(&data); }
};
}

extern "C" void* sub_140879a40() throw(...) {
    static SkdStaticName name("CombatBehaviorTreeNodeObject");
    return &name;
}
