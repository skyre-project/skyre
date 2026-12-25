// name: CombatMagicCasterOffensive_Init  // src: GUESS (confidence: medium) (callee sub_14084b4c0 described as CombatMagicCasterOffensive factory init; body is init plus atexit)
// sub_1400ae400 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void CombatMagicCasterOffensive_ctor_4b4c0(void* obj);  // 14084b4c0
extern "C" void dtor_1417a17e0(void);
extern "C" char DAT_143254740[];

extern "C" void sub_1400ae400(void) {
  CombatMagicCasterOffensive_ctor_4b4c0(DAT_143254740);
  atexit((void(*)(void))dtor_1417a17e0);
}
