// name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextRangedMovement>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextRangedMovement@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextRangedMovement@@ +1 more)
// sub_1408c5f80: lazy static BSFixedString("CombatBehaviorTreeCreateContextNode") getter
#include "global_names.h"  // global names

// Opaque_1408c5f80_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c5f80_p;
extern "C" char* DAT_143255698;
extern "C" int DAT_1432556a0;
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2800();  // 1417a2800

namespace {
struct InitScope {
    ~InitScope() { crt_Init_thread_footer(&CombatBehaviorTreeCreateContextNodeBase_GetType_c5f80_guard); }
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

extern "C" void* sub_1408c5f80() throw(...) {
    static SkdStaticName name("CombatBehaviorTreeCreateContextNode");
    return &name;
}
