// name: CombatMagicCasterArmor::StaticInit  // src: GUESS (confidence: medium) (calls BuildFactoryTable on a global, then registers an atexit destructor)
// sub_1400ae340 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void CombatMagicCasterArmor_BuildFactoryTable(void* obj);  // 14084a8c0
extern "C" void dtor_1417a1660(void);
extern "C" char DAT_143254920[];

extern "C" void sub_1400ae340(void) {
  CombatMagicCasterArmor_BuildFactoryTable(DAT_143254920);
  atexit((void(*)(void))dtor_1417a1660);
}
