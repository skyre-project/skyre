// name: AtExit_CombatBlackboardKey_1420b9d48  // src: GUESS (confidence: high) (exit handler: releases the name of a global CombatBlackboardKey and runs its base destructor)
#include "global_names.h"  // global names
extern "C" void CombatBlackboardKeyBase_dtor(void** a);  // 140810230
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char DAT_1420b9d50[];
extern "C" char DAT_1420b9d48[];

// Thunk: calls sub_140eb1100(&DAT_1420b9d50), then tail-jumps sub_140810230(&DAT_1420b9d48).
extern "C" void sub_1417a1a70(void) {
    ((void (*)(void*))BSFixedString_Release)((void*)DAT_1420b9d50);
    CombatBlackboardKeyBase_dtor((void**)g_CombatBlackboardKey_AITimeStamp);
}
