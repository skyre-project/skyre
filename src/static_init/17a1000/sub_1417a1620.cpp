// name: AtExit_CombatBlackboardKey_143254a60  // src: GUESS (confidence: high) (exit handler: releases the name of a global CombatBlackboardKey and runs its base destructor)
// sub_1417a1620: calls sub_140eb1100(&DAT_143254a68), then tail-jumps to sub_140810230(&DAT_143254a60).
#include "global_names.h"  // global names
extern "C" void CombatBlackboardKeyBase_dtor(void** a);  // 140810230
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char DAT_143254a68[];
extern "C" char DAT_143254a60[];

extern "C" void** sub_1417a1620(void) {
    ((void (*)(void*))BSFixedString_Release)(DAT_143254a68);
    return ((void** (*)(void**))CombatBlackboardKeyBase_dtor)((void**)MagicScriptRestrictionTimerKey);
}
