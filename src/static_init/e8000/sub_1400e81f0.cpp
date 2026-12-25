// name: InitStaticCriticalSection  // src: GUESS (confidence: medium) (calls InitializeCriticalSection on a global, then registers atexit dtor; static-init shape)
// sub_1400e81f0 -- e20b static-init thunk (family D). InitializeCriticalSection IAT.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void InitializeCriticalSection(void* cs);
extern "C" void dtor_1417b23a0(void);
extern "C" char DAT_14332df10[];

extern "C" void sub_1400e81f0(void) {
  InitializeCriticalSection(g_MessageHandler_WriteMessage_pCRITICAL_SECTION);
  atexit((void (*)(void))dtor_1417b23a0);
}
