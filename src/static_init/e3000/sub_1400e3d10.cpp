// name: BSXAudio2Audio_Monitor_Init  // src: GUESS (confidence: medium) (initialises DAT_1420cc8f8, which BSXAudio2Audio::CreateMonitor and Shutdown use; atexit dtor cleans it up)
// sub_1400e3d10 -- e20b static-init thunk (family C). 1-arg init.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_ctor(void* obj);  // 140ce0970
extern "C" void dtor_1417b0ec0(void);
extern "C" char DAT_1420cc8f8[];

extern "C" void sub_1400e3d10(void) {
  BSTArrayBase_ctor(g_BSXAudio2Audio_CreateMonitor_BSTArrayBase);
  atexit((void (*)(void))dtor_1417b0ec0);
}
