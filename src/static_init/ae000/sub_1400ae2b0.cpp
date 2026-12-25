// name: `dynamic initializer for 'MagicRestoreRestrictionTimerKey''  // src: LE_MAP (??__EMagicRestoreRestrictionTimerKey@@YAXXZ, matched by unique string "MagicRestoreRestrictionTimer")
// sub_1400ae2b0 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void CombatBlackboardKey_ctor_4c6c0(void* obj, const void* desc);  // 14084c6c0
extern "C" void dtor_1417a1600(void);
extern "C" char DAT_143254a10[];

extern "C" void sub_1400ae2b0(void) {
  CombatBlackboardKey_ctor_4c6c0(MagicRestoreRestrictionTimerKey, "MagicRestoreRestrictionTimer");
  atexit((void(*)(void))dtor_1417a1600);
}
