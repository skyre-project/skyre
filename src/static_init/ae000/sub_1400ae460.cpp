// name: StaticInit_AutoRegisterCombatMagicCaster_1432547a0  // src: GUESS (confidence: high) (constructs a global AutoRegisterCombatMagicCaster with sub_14084bac0; no other use in our code)
// sub_1400ae460 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void AutoRegisterCombatMagicCaster_ctor_4bac0(void* obj);  // 14084bac0
extern "C" void dtor_1417a18a0(void);
extern "C" char DAT_1432547a0[];

extern "C" void sub_1400ae460(void) {
  AutoRegisterCombatMagicCaster_ctor_4bac0(DAT_1432547a0);
  atexit((void(*)(void))dtor_1417a18a0);
}
