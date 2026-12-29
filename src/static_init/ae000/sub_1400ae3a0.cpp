// name: CombatMagicCaster_AutoRegisterFactories_Init  // src: GUESS (confidence: medium) (init-then-atexit pattern; callee sub_14084aec0 is named CombatMagicCaster_AutoRegisterFactories)
// sub_1400ae3a0 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void CombatMagicCaster_AutoRegisterFactories_4aec0(void* obj);  // 14084aec0
extern "C" void dtor_1417a1720(void);
extern "C" char DAT_143254830[];

extern "C" void sub_1400ae3a0(void) {
  CombatMagicCaster_AutoRegisterFactories_4aec0(DAT_143254830);
  atexit((void(*)(void))dtor_1417a1720);
}
