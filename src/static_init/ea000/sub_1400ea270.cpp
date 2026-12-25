// name: StaticInit_ShadowSampleSet_1433363a0  // src: GUESS (confidence: high) (constructs a global ShadowSampleSet with sub_14101c190; used by ReloadProjectedUVTextures_Execute sub_14037beb0)
// sub_1400ea270 -- e20b static-init thunk (family C). 1-arg init.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void sub_14101c190(void* obj);
extern "C" void dtor_1417b33e0(void);
extern "C" char DAT_1433363a0[];

extern "C" void sub_1400ea270(void) {
  sub_14101c190(g_BSGraphics_ShadowSampleSet);
  atexit((void (*)(void))dtor_1417b33e0);
}
