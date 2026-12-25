// name: `dynamic initializer for 'MagicDisarmRestrictionTimerKey''  // src: LE_MAP (??__EMagicDisarmRestrictionTimerKey@@YAXXZ, matched by unique string "MagicDisarmRestrictionTimer")
// sub_1400ae220 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void CombatBlackboardKey_ctor_4c6c0(void* obj, const void* desc);  // 14084c6c0
extern "C" void dtor_1417a15a0(void);
extern "C" char DAT_143254a30[];

extern "C" void sub_1400ae220(void) {
  CombatBlackboardKey_ctor_4c6c0(MagicDisarmRestrictionTimerKey, "MagicDisarmRestrictionTimer");
  atexit((void(*)(void))dtor_1417a15a0);
}
