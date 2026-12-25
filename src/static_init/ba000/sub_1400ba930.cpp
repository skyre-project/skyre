// name: StaticInit_MagicMenu_BSTArraySize_1420bb168  // src: GUESS (confidence: medium) (sets the size of a global BSTArrayBase to 0; used by MagicMenu::SaveIndices sub_1409534e0)
// sub_1400ba930 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_ctor(void* obj);  // 140ce0970: ctor (not matched yet)
extern "C" void sub_1417a7d40(void);  // dtor thunk
extern "C" char DAT_1420bb168[];

extern "C" void sub_1400ba930(void) {
    BSTArrayBase_ctor(g_MagicMenu_SaveIndices_BSTArrayBase);
    atexit((void (*)(void))sub_1417a7d40);
}
