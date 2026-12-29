// name: StaticInit_AllocTlsIndex  // src: GUESS (confidence: medium) (calls TlsAlloc, stores the index in a global, registers an atexit dtor)
// sub_1400de950 -- e20b static-init thunk (family B). TlsAlloc IAT -> int global.
#include <stdlib.h>
#include "global_names.h"

extern "C" __declspec(dllimport) unsigned long TlsAlloc(void);
extern "C" void dtor_1417b0ce0(void);
extern "C" unsigned long DAT_14326fbc8;

extern "C" void sub_1400de950(void) {
  hkThreadNumber = TlsAlloc();
  atexit((void (*)(void))dtor_1417b0ce0);
}
