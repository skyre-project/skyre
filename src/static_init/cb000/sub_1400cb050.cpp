// name: InitTlsSlotAndRegisterDtor  // src: GUESS (confidence: medium) (calls TlsAlloc into a global, then registers an atexit destructor; static-init pattern)
// sub_1400cb050 -- e20b static-init thunk (family B). TlsAlloc IAT -> int global.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) unsigned long TlsAlloc(void);
extern "C" void dtor_1417b05c0(void);
extern "C" unsigned long DAT_14325a8e0;

extern "C" void sub_1400cb050(void) {
  hkMonitorStream_m_instance = TlsAlloc();
  atexit((void (*)(void))dtor_1417b05c0);
}
