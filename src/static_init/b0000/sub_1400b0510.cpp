// name: CombatPathingRequestGeneric_FindCover_Init  // src: GUESS (confidence: medium) (static init calling sub_1408d6380, whose comment names the FindCover request template; atexit dtor)
// sub_1400b0510 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void AutoRegisterCombatPathingRequestGeneric_ctor_d6380(void* obj);  // 1408d6380
extern "C" void dtor_1417a29d0(void);
extern "C" char DAT_143255860[];

extern "C" void sub_1400b0510(void) {
  AutoRegisterCombatPathingRequestGeneric_ctor_d6380(DAT_143255860);
  atexit((void(*)(void))dtor_1417a29d0);
}
