// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbit>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorOrbit@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorOrbit@@ +1 more)
// sub_1408b14a0: lazy thread-safe static initializer for "CombatBehaviorTreeNodeObject" BSFixedString singleton
#include "global_names.h"  // global names

// Opaque_1408b14a0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b14a0_p;
extern "C" char* DAT_1432553f8;
extern "C" int DAT_143255400;
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_abort(void* guard);  // 1415a7c7c: _Init_thread_abort
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a25a0();  // 1417a25a0

extern "C" void BSFixedString_Release(char** str);  // 140eb1100
namespace {
struct SkdStaticName {  // a BSFixedString with a static lifetime
    char* data;
    __forceinline SkdStaticName(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~SkdStaticName() { BSFixedString_Release(&data); }
};
}

extern "C" char** sub_1408b14a0() throw(...) {
    static SkdStaticName name("CombatBehaviorTreeNodeObject");
    return (char**)&name;
}
