// name: InitStaticCriticalSection  // src: GUESS (confidence: medium) (calls InitializeCriticalSection on a global, then registers an atexit destructor; static-init thunk)
// sub_1400e53e0 -- e20b static-init thunk (family D). InitializeCriticalSection IAT.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void InitializeCriticalSection(void* cs);
extern "C" void dtor_1417b1f00(void);
extern "C" char DAT_14331d900[];

extern "C" void sub_1400e53e0(void) {
  InitializeCriticalSection(g_NiSourceTexture_ctor_data);
  atexit((void (*)(void))dtor_1417b1f00);
}
