// name: StaticInit_DoorHavokLock_143244320  // src: GUESS (confidence: medium) (initialises the critical section of BSDoorHavokController::Update, registers its deletion)
// sub_1400a4620 -- static-initializer thunk (InitializeCriticalSection on a .bss CRITICAL_SECTION, then atexit). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void InitializeCriticalSection(void* cs);
extern "C" void dtor_14179aa70(void);
extern "C" char DAT_143244320[];

extern "C" void sub_1400a4620(void) {
  InitializeCriticalSection(BSDoorHavokController_ListCritSection);
  atexit((void(*)(void))dtor_14179aa70);
}
