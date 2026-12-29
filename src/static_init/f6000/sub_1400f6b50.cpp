// name: InitGlobalCriticalSection  // src: GUESS (confidence: medium) (calls InitializeCriticalSection on one global, then registers its atexit destructor; static-init thu)
// sub_1400f6b50 -- static-initializer thunk: InitializeCriticalSection on a global
// (IAT call), then register the atexit destructor. Template family (tricks.md #3).
#include <stdlib.h>
#include "global_names.h"

extern "C" __declspec(dllimport) void InitializeCriticalSection(void* cs);
extern "C" char DAT_1433516f8[];
extern "C" void dtor_1417b8380(void);

extern "C" void sub_1400f6b50(void) {
  InitializeCriticalSection(g_BSAsyncRequestMap_Lock);
  atexit((void(*)(void))dtor_1417b8380);
}
