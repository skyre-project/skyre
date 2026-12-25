// name: InitStaticSingleton  // src: GUESS (confidence: low) (static-init thunk stores sub_1401150f0 result in a global, then registers an atexit destructor)
// sub_1400078d0 -- static-initializer thunk: DAT_14369ad38 = sub_1401150f0(); atexit(dtor).
// Template family (src/e1b/tricks.md #1, 1-arg store variant). VA 0x1400078d0, size 32.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void* CreateSentinelListNode(void);  // 1401150f0
extern "C" void sub_14173ba80(void);
extern "C" void* DAT_14369ad38;

extern "C" void sub_1400078d0(void) {
  g_pNode_3 = CreateSentinelListNode();
  atexit((void (*)(void))sub_14173ba80);
}
