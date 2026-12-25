// name: CombatMagicCasterParalyze_Init  // src: GUESS (confidence: medium) (calls sub_14084b6c0, described as CombatMagicCasterParalyze autoregister ctor; atexit dtor follows)
// sub_1400ae420 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void CombatMagicCasterParalyze_ctor_4b6c0(void* obj);  // 14084b6c0
extern "C" void dtor_1417a1820(void);
extern "C" char DAT_1432549b0[];

extern "C" void sub_1400ae420(void) {
  CombatMagicCasterParalyze_ctor_4b6c0(DAT_1432549b0);
  atexit((void(*)(void))dtor_1417a1820);
}
