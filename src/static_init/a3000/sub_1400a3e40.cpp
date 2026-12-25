// name: StaticInit_InitCriticalSectionAtexit  // src: GUESS (confidence: low) (calls InitializeCriticalSection on a .bss global, then registers an atexit destructor; a static-init)
// sub_1400a3e40 -- static-initializer thunk (InitializeCriticalSection on a .bss CRITICAL_SECTION, then atexit). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void InitializeCriticalSection(void* cs);
extern "C" void dtor_14179a6b0(void);
extern "C" char DAT_1432442a8[];

extern "C" void sub_1400a3e40(void) {
  InitializeCriticalSection(g_StaticInit_InitCriticalSectionAtexit_data);
  atexit((void(*)(void))dtor_14179a6b0);
}
