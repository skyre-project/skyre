// name: AtExit_CombatBlackboardKey_1420b9ff0  // src: GUESS (confidence: high) (exit handler: releases the name of a global CombatBlackboardKey and runs its base destructor)
// Static-init thunk: runs sub_140eb1100 on DAT_1420b9ff8, then tail-calls sub_140810230 on DAT_1420b9ff0.
#include "global_names.h"  // global names
extern "C" void CombatBlackboardKeyBase_dtor(void** a);  // 140810230
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char DAT_1420b9ff8[];
extern "C" char DAT_1420b9ff0[];

extern "C" void sub_1417a2de0() {
  ((void (*)(void*))BSFixedString_Release)((void*)DAT_1420b9ff8);
  CombatBlackboardKeyBase_dtor((void**)TargetUnreachableDistanceKey);
}
