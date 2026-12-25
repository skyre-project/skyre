// name: InitStaticObject_ed1d0  // src: GUESS (confidence: low) (zeroes global DAT_1420d24d8 via sub_140ce0970, then registers atexit dtor_1417b4ff0)
// sub_1400ed1d0 -- e21b static-init thunk (family B, single-arg zeroing init).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_ctor(void* obj);  // 140ce0970
extern "C" void dtor_1417b4ff0(void);
extern "C" char DAT_1420d24d8[];

extern "C" void sub_1400ed1d0(void) {
  BSTArrayBase_ctor(g_bhkCharProxyController_BSTArrayBase);
  atexit((void (*)(void))dtor_1417b4ff0);
}
