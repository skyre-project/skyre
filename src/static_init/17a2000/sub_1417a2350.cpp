// name: AtExit_CombatBlackboardKey_1420b9ea8  // src: GUESS (confidence: high) (exit handler: releases the name of a global CombatBlackboardKey and runs its base destructor)
// sub_1417a2350: static-init thunk; registers DAT_1420b9ea8 via sub_140810230 after sub_140eb1100(DAT_1420b9eb0).
#include "global_names.h"  // global names
extern "C" void CombatBlackboardKeyBase_dtor(void** a);  // 140810230
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char DAT_1420b9eb0[];
extern "C" void* DAT_1420b9ea8;

extern "C" void sub_1417a2350(void) {
    ((void (*)(void*))BSFixedString_Release)((void*)DAT_1420b9eb0);
    return CombatBlackboardKeyBase_dtor(&g_CombatBlackboardKey_BSTTuple_TESObjectREFR_Ptr_AITimeStamp);
}
