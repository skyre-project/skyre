// name: StaticInit_CombatMagicCasterFactories  // src: GUESS (confidence: medium) (registers the combat inventory item factories of the magic casters (sub_14084c0c0))
// sub_1400ae4c0 -- static-initializer thunk, init(&DAT_obj), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void CombatInventoryItemMagicT_RegisterFactories_4c0c0(void* obj);  // 14084c0c0
extern "C" void dtor_1417a1960(void);
extern "C" char DAT_1432547d0[];

extern "C" void sub_1400ae4c0(void) {
  CombatInventoryItemMagicT_RegisterFactories_4c0c0(DAT_1432547d0);
  atexit((void(*)(void))dtor_1417a1960);
}
