// name: AtExit_CombatBlackboardKey_1420b9e80  // src: GUESS (confidence: high) (exit handler: releases the name of a global CombatBlackboardKey and runs its base destructor)
// sub_1417a1e50: calls sub_140eb1100(&DAT_1420b9e88), then tail-jumps sub_140810230(&DAT_1420b9e80).
#include "global_names.h"  // global names
extern "C" void CombatBlackboardKeyBase_dtor(void** a);  // 140810230
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char DAT_1420b9e88[];
extern "C" char DAT_1420b9e80[];

typedef void** (*sub_140810230_fn)(void**);

extern "C" void** sub_1417a1e50(void) {
    BSFixedString_Release((void*)DAT_1420b9e88);
    return ((sub_140810230_fn)&CombatBlackboardKeyBase_dtor)((void**)g_CombatBlackboardKey_AITimer);
}
