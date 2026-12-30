// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorRepeat>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorRepeat@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorRepeat@@ +4 more)
// sub_14055f930: lazy thread-safe static init for BSFixedString "CombatBehaviorTreeNodeObject"
#include "global_names.h"  // global names

// Opaque_14055f930_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055f930_p;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* DAT_143204920;
extern "C" int DAT_143204928;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_abort(void* guard);  // 1415a7c7c
extern "C" void BSFixedString_Release_On_90c20();  // 141790c20

namespace {
struct InitGuard {
    ~InitGuard() { crt_Init_thread_abort(&CombatBehaviorTreeNodeObjectBase_CombatBehaviorRepeat_GetType_guard); }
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

extern "C" void* sub_14055f930() throw(...) {
    static SkdStaticName name("CombatBehaviorTreeNodeObject");
    return &name;
}
