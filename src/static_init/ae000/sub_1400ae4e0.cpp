// name: StaticInit_AutoRegisterCombatMagicCaster_143254950  // src: GUESS (confidence: high) (constructs a global AutoRegisterCombatMagicCaster with sub_14084c2c0; no other use in our code)
// sub_1400ae4e0 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void AutoRegisterCombatMagicCaster_ctor_4c2c0(void* obj);  // 14084c2c0
extern "C" void dtor_1417a19a0(void);
extern "C" char DAT_143254950[];

extern "C" void sub_1400ae4e0(void) {
  AutoRegisterCombatMagicCaster_ctor_4c2c0(DAT_143254950);
  atexit((void(*)(void))dtor_1417a19a0);
}
