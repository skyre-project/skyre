// name: StaticInit_InventoryMenu_BSTArraySize_1420baee8  // src: GUESS (confidence: medium) (sets the size of a global BSTArrayBase to 0; used by InventoryMenu::SaveIndices sub_1409449e0)
// sub_1400b91e0 -- static-initializer thunk: run one global's init helper, then
// register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_ctor(void* obj);  // 140ce0970
extern "C" void sub_1417a7140(void);
extern "C" char DAT_1420baee8[];

extern "C" void sub_1400b91e0(void) {
  BSTArrayBase_ctor(g_InventoryMenu_SaveIndices_BSTArrayBase);
  atexit((void(*)(void))sub_1417a7140);
}
