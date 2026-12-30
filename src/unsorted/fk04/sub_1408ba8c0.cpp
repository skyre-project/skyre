// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttack>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAttack@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeNodeObjectBase@VCombatBehaviorAttack@@ +1 more)
// sub_1408ba8c0: returns the static BSFixedString("CombatBehaviorTreeNodeObject") singleton at DAT_143255520.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* DAT_143255520;
extern "C" int DAT_143255528;

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a26e0();  // 1417a26e0
extern "C" void crt_Init_thread_abort(int* guard);  // 1415a7c7c

namespace {
struct InitGuard {
    int* g;
    ~InitGuard() {
        if (g) crt_Init_thread_abort(g);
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

extern "C" char** sub_1408ba8c0() throw(...) {
    static SkdStaticName name("CombatBehaviorTreeNodeObject");
    return (char**)&name;
}
