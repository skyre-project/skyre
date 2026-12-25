// name: AutoRegisterCombatPathingRequestGeneric_FindTargetLocation_Init  // src: GUESS (confidence: medium) (static initializer; calls the AutoRegister template ctor on DAT_143254b68, then atexit dtor)
// sub_1400ae6a0 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void AutoRegisterCombatPathingRequestGeneric_ctor_60230(void* obj);  // 140860230
extern "C" void dtor_1417a1a90(void);
extern "C" char DAT_143254b68[];

extern "C" void sub_1400ae6a0(void) {
  AutoRegisterCombatPathingRequestGeneric_ctor_60230(DAT_143254b68);
  atexit((void(*)(void))dtor_1417a1a90);
}
