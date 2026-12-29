// name: StaticInit_CriticalSection_AtExit  // src: GUESS (confidence: medium) (calls InitializeCriticalSection on a global, then registers an atexit destructor)
// sub_140097ed0 -- static-initializer thunk: InitializeCriticalSection(&DAT_143220b20) (IAT import),
// then register the atexit destructor. Template family (tricks.md #1, #4).
#include <windows.h>
#include <stdlib.h>
#include "global_names.h"

extern "C" char DAT_143220b20[];
extern "C" void dtor_1417933f0(void);

extern "C" void sub_140097ed0(void) {
  InitializeCriticalSection((LPCRITICAL_SECTION)g_BNetLogin_Lock);
  atexit(dtor_1417933f0);
}
