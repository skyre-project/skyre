// name: StaticInit_CombatMagicCaster  // src: GUESS (confidence: medium) (calls the CombatMagicCaster constructor on a global, then registers its atexit destructor)
// sub_1400ae3e0 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void CombatMagicCaster_ctor_4b2c0(void* obj);  // 14084b2c0
extern "C" void dtor_1417a17a0(void);
extern "C" char DAT_143254890[];

extern "C" void sub_1400ae3e0(void) {
  CombatMagicCaster_ctor_4b2c0(DAT_143254890);
  atexit((void(*)(void))dtor_1417a17a0);
}
