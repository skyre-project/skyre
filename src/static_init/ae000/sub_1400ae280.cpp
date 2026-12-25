// name: `dynamic initializer for 'MagicReanimateRestrictionTimerKey''  // src: LE_MAP (??__EMagicReanimateRestrictionTimerKey@@YAXXZ, matched by unique string "MagicReanimateRestrictionTimer")
// sub_1400ae280 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void CombatBlackboardKey_ctor_4c6c0(void* obj, const void* desc);  // 14084c6c0
extern "C" void dtor_1417a15e0(void);
extern "C" char DAT_143254a40[];

extern "C" void sub_1400ae280(void) {
  CombatBlackboardKey_ctor_4c6c0(MagicReanimateRestrictionTimerKey, "MagicReanimateRestrictionTimer");
  atexit((void(*)(void))dtor_1417a15e0);
}
