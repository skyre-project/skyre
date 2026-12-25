// name: StaticInit_HavokGlobal_143261330  // src: GUESS (confidence: low) (constructs the global at 143261330 with sub_140b3cb70 and registers its cleanup)
// sub_1400d4d10 -- e20b static-init thunk (family C). 1-arg init.
#include <stdlib.h>

extern "C" void hkpNullAgent_ctor(void* obj);  // 140b3cb70
extern "C" void dtor_1417b05f0(void);
extern "C" char DAT_143261330[];

extern "C" void sub_1400d4d10(void) {
  hkpNullAgent_ctor(DAT_143261330);
  atexit((void (*)(void))dtor_1417b05f0);
}
