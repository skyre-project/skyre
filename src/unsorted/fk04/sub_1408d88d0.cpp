// name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextUsePotion>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextUsePotion@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextUsePotion@@)
// Thread-safe static initializer for BSFixedString("CombatBehaviorTreeCreateContextNode") at DAT_1432558f0.
#include "global_names.h"  // global names
extern "C" char* DAT_1432558f0;
extern "C" int DAT_1432558f8;
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2a60();  // 1417a2a60
extern "C" void crt_Init_thread_abort(int* guard);  // 1415a7c7c

extern "C" void BSFixedString_Release(char** str);  // 140eb1100
namespace {
struct SkdStaticName {  // a BSFixedString with a static lifetime
    char* data;
    __forceinline SkdStaticName(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~SkdStaticName() { BSFixedString_Release(&data); }
};
}

extern "C" char** sub_1408d88d0() throw(...) {
    static SkdStaticName name("CombatBehaviorTreeCreateContextNode");
    return (char**)&name;
}
