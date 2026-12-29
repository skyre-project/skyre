// name: ChainExplosionFactory_Init  // src: GUESS (confidence: medium) (atexit target dtor_1417947f0 is the ChainExplosion factory setup; global DAT_1420b5768)
// sub_14009b1a0 -- static-initializer: sub_1407e3590(true, &DAT_1420b5768); atexit(dtor_1417947f0).
#include <stdlib.h>
#include "global_names.h"
extern "C" void sub_1407e3590(bool a, void* obj);
extern "C" char DAT_1420b5768[];
extern "C" void dtor_1417947f0(void);

extern "C" void sub_14009b1a0(void) {
  try { sub_1407e3590(true, g_ConcreteExplosionFactory_ChainExplosion_1); } catch (...) { throw; }
  atexit(dtor_1417947f0);
}
