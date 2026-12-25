// name: StaticInitializer_InitCriticalSection  // src: GUESS (confidence: low) (InitializeCriticalSection on a global then atexit dtor registration; no class owner visible)
// sub_140096f20 -- static-initializer thunk: InitializeCriticalSection(&DAT_143211b70) (IAT import),
// then register the atexit destructor. Template family (tricks.md #1, #4).
#include <windows.h>
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" char DAT_143211b70[];
extern "C" void dtor_141792b10(void);

extern "C" void sub_140096f20(void) {
  InitializeCriticalSection((LPCRITICAL_SECTION)g_StaticInitializer_InitCriticalSection_data);
  atexit(dtor_141792b10);
}
