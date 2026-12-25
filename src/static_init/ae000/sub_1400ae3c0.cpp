// name: StaticInit_CombatMagicCasterInvisibility_1432548c0  // src: GUESS (confidence: high) (constructs a global CombatMagicCasterInvisibility with sub_14084b0c0; no other use in our code)
// sub_1400ae3c0 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void CombatMagicCasterInvisibility_ctor_4b0c0(void* obj);  // 14084b0c0
extern "C" void dtor_1417a1760(void);
extern "C" char DAT_1432548c0[];

extern "C" void sub_1400ae3c0(void) {
  CombatMagicCasterInvisibility_ctor_4b0c0(DAT_1432548c0);
  atexit((void(*)(void))dtor_1417a1760);
}
