// name: AtExit_CombatBlackboardKey_1420b9ee8  // src: GUESS (confidence: high) (exit handler: releases the name of a global CombatBlackboardKey and runs its base destructor)
// sub_1417a2990: static-init thunk; runs sub_140eb1100(&DAT_1420b9ef0), then tail-calls sub_140810230(&DAT_1420b9ee8).
#include "global_names.h"  // global names
extern "C" void CombatBlackboardKeyBase_dtor(void** a);  // 140810230
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char DAT_1420b9ef0[];
extern "C" char DAT_1420b9ee8[];

extern "C" void sub_1417a2990(void) {
    ((void (*)(void*))BSFixedString_Release)((void*)DAT_1420b9ef0);
    CombatBlackboardKeyBase_dtor((void**)g_CombatBlackboardKey_AITimeStamp_3);
}
