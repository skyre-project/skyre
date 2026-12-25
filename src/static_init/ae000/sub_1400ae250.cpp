// name: `dynamic initializer for 'MagicParalyzeRestrictionTimerKey''  // src: LE_MAP (??__EMagicParalyzeRestrictionTimerKey@@YAXXZ, matched by unique string "MagicParalyzeRestrictionTimer")
// sub_1400ae250 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void CombatBlackboardKey_ctor_4c6c0(void* obj, const void* desc);  // 14084c6c0
extern "C" void dtor_1417a15c0(void);
extern "C" char DAT_143254a50[];

extern "C" void sub_1400ae250(void) {
  CombatBlackboardKey_ctor_4c6c0(MagicParalyzeRestrictionTimerKey, "MagicParalyzeRestrictionTimer");
  atexit((void(*)(void))dtor_1417a15c0);
}
