// name: StaticInit_AllocTlsSlot  // src: GUESS (confidence: medium) (calls TlsAlloc into a global, then registers an atexit destructor)
// sub_1400caf40 -- e20b static-init thunk (family B). TlsAlloc IAT -> int global.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) unsigned long TlsAlloc(void);
extern "C" void dtor_1417b0580(void);
extern "C" unsigned long DAT_14325a844;

extern "C" void sub_1400caf40(void) {
  hkMemoryRouter_s_memoryRouter = TlsAlloc();
  atexit((void (*)(void))dtor_1417b0580);
}
