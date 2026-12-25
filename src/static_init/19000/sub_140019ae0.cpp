// name: StaticInit_TESImageSpaceModifier  // src: GUESS (confidence: medium) (constructs global DAT_1431a5840 via TESImageSpaceModifier ctor, then registers atexit dtor)
// sub_140019ae0 -- static-initializer thunk: init(&DAT_1431a5840); atexit(dtor).
// Template family (src/e1b/tricks.md #1, 0-desc variant: init takes only the object). VA 0x140019ae0, size 32.
#include "types/TESImageSpaceModifier.h"
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void TESImageSpaceModifier_Destroy_TESImageSpaceModifier_On(void);  // 1417480f0
extern "C" TESImageSpaceModifier DAT_1431a5840;

extern "C" void sub_140019ae0(void) {
  g_TESImageSpaceModifier.Construct();
  atexit((void (*)(void))TESImageSpaceModifier_Destroy_TESImageSpaceModifier_On);
}
