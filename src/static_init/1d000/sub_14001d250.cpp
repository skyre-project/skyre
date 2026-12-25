// name: StaticInit_ScriptListLock_1431dfb90  // src: GUESS (confidence: medium) (initialises the critical section around the global script lists (ScriptList::Contains), registers its deletion)
// sub_14001d250 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void dtor_14174a460(void);
extern "C" char DAT_1431dfb90[];

extern "C" void sub_14001d250(void) {
    InitializeCriticalSection((LPCRITICAL_SECTION)g_Script_AddPendingDisabledReference_data);
    atexit((void (*)(void))dtor_14174a460);
}
