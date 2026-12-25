// name: CombatMagicCaster_RegisterFactories_Init  // src: GUESS (confidence: medium) (static initializer; callee is CombatMagicCaster_RegisterFactories; registers atexit dtor)
// sub_1400ae360 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void sub_14084aac0(void* obj);
extern "C" void dtor_1417a16a0(void);
extern "C" char DAT_1432548f0[];

extern "C" void sub_1400ae360(void) {
  sub_14084aac0(DAT_1432548f0);
  atexit((void(*)(void))dtor_1417a16a0);
}
