// name: RegisterStaticInitializer  // src: GUESS (confidence: low) (static-init shape: one call on a global slot, then a tail-call on a second global; no clear owner)
// sub_1417a1600: calls sub_140eb1100(&DAT_143254a18), then tail-jumps to sub_140810230(&DAT_143254a10).
#include "global_names.h"  // global names
extern "C" void CombatBlackboardKeyBase_dtor(void** a);  // 140810230
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char DAT_143254a18[];
extern "C" char DAT_143254a10[];

extern "C" void sub_1417a1600(void) {
    ((void (*)(void*))BSFixedString_Release)((void*)DAT_143254a18);
    return CombatBlackboardKeyBase_dtor((void**)MagicRestoreRestrictionTimerKey);
}
