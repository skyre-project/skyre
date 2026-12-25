// name: InitStaticCriticalSection  // src: GUESS (confidence: medium) (calls InitializeCriticalSection on a global, then registers an atexit destructor)
// sub_1400e5700 -- e20b static-init thunk (family D). InitializeCriticalSection IAT.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void InitializeCriticalSection(void* cs);
extern "C" void dtor_1417b1fc0(void);
extern "C" char DAT_14331db00[];

extern "C" void sub_1400e5700(void) {
  InitializeCriticalSection(g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION);
  atexit((void (*)(void))dtor_1417b1fc0);
}
