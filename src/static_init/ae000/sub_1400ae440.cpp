// name: CombatMagicCasterReanimate_Init  // src: GUESS (confidence: medium) (static initializer; callee sub_14084b8c0 described as constructing CombatMagicCasterReanimate)
// sub_1400ae440 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void CombatMagicCasterReanimate_ctor_4b8c0(void* obj);  // 14084b8c0
extern "C" void dtor_1417a1860(void);
extern "C" char DAT_143254980[];

extern "C" void sub_1400ae440(void) {
  CombatMagicCasterReanimate_ctor_4b8c0(DAT_143254980);
  atexit((void(*)(void))dtor_1417a1860);
}
