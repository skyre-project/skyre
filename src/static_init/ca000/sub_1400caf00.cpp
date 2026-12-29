// name: InitTlsSlot_ca000  // src: GUESS (confidence: medium) (calls TlsAlloc, stores the index in a global, registers an atexit dtor)
// sub_1400caf00 -- e20b static-init thunk (family B). TlsAlloc IAT -> int global.
#include <stdlib.h>
#include "global_names.h"

extern "C" __declspec(dllimport) unsigned long TlsAlloc(void);
extern "C" void dtor_1417b0570(void);
extern "C" unsigned long DAT_14325a840;

extern "C" void sub_1400caf00(void) {
  hkReferencedObjectLock_s_lockedAll = TlsAlloc();
  atexit((void (*)(void))dtor_1417b0570);
}
