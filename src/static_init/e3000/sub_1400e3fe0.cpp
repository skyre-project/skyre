// name: StaticInit_BSTArraySize_1420cc998  // src: GUESS (confidence: medium) (sets the size of a global BSTArrayBase to 0; no other use in our code)
// sub_1400e3fe0 -- e20b static-init thunk (family C). 1-arg init.
#include <stdlib.h>

extern "C" void BSTArrayBase_ctor(void* obj);  // 140ce0970
extern "C" void dtor_1417b0fc0(void);
extern "C" char DAT_1420cc998[];

extern "C" void sub_1400e3fe0(void) {
  BSTArrayBase_ctor(DAT_1420cc998);
  atexit((void (*)(void))dtor_1417b0fc0);
}
