// name: BSXAudio2Audio_Init  // src: GUESS (confidence: medium) (constructs DAT_1420cc868, which four BSXAudio2Audio methods use; registers atexit teardown)
// sub_1400e3cf0 -- e20b static-init thunk (family C). 1-arg init.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_ctor(void* obj);  // 140ce0970
extern "C" void dtor_1417b0e70(void);
extern "C" char DAT_1420cc868[];

extern "C" void sub_1400e3cf0(void) {
  BSTArrayBase_ctor(g_BSXAudio2Audio_BSTArrayBase);
  atexit((void (*)(void))dtor_1417b0e70);
}
