// name: StaticInit_BSGraphics_State_1433363a0  // src: GUESS (confidence: high) (calls the constructor of BSGraphics::State for the global at 1433363a0)
// sub_1400ea270 -- e20b static-init thunk (family C). 1-arg init.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSGraphics_State_ctor(void* obj);  // 14101c190
extern "C" void dtor_1417b33e0(void);
extern "C" char DAT_1433363a0[];

extern "C" void sub_1400ea270(void) {
  BSGraphics_State_ctor(g_BSGraphics_State);
  atexit((void (*)(void))dtor_1417b33e0);
}
