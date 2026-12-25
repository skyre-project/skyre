// name: StaticInit_e3000_Global  // src: GUESS (confidence: low) (calls one init routine on global DAT_1420cc968, then registers its dtor via atexit)
// sub_1400e3f20 -- e20b static-init thunk (family C). 1-arg init.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_ctor(void* obj);  // 140ce0970
extern "C" void dtor_1417b0f70(void);
extern "C" char DAT_1420cc968[];

extern "C" void sub_1400e3f20(void) {
  BSTArrayBase_ctor(g_InitGuardedStaticGlobal_BSTArrayBase);
  atexit((void (*)(void))dtor_1417b0f70);
}
