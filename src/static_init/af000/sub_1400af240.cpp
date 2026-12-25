// name: InitStaticGlobalAndRegisterAtexit  // src: GUESS (confidence: medium) (calls init on global DAT_143255018, then registers dtor via atexit; pure static-init thunk)
// sub_1400af240 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void AutoRegisterCombatPathingRequestGeneric_ctor_91760(void* obj);  // 140891760
extern "C" void dtor_1417a21b0(void);
extern "C" char DAT_143255018[];

extern "C" void sub_1400af240(void) {
  AutoRegisterCombatPathingRequestGeneric_ctor_91760(DAT_143255018);
  atexit((void(*)(void))dtor_1417a21b0);
}
