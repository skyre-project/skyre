// name: AtExit_CombatBlackboardKey_1420b9e90  // src: GUESS (confidence: high) (exit handler: releases the name of a global CombatBlackboardKey and runs its base destructor)
// sub_1417a2180: calls sub_140eb1100 on &DAT_1420b9e98, then tail-calls sub_140810230 on &DAT_1420b9e90.
#include "global_names.h"  // global names
extern "C" void CombatBlackboardKeyBase_dtor(void** a);  // 140810230
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char DAT_1420b9e98[];
extern "C" char DAT_1420b9e90[];

extern "C" void sub_1417a2180(void) {
    BSFixedString_Release((void*)DAT_1420b9e98);
    CombatBlackboardKeyBase_dtor((void**)(g_CombatBlackboardKey_AITimeStamp_2));
}
