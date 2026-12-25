// name: ConcreteObjectFormFactory_TESWeather_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_TESWeather vtable on global, then registers atexit dtor sub_1417497a0)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001bdb0, 58 bytes.
#include "static_init_scope_crt.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void sub_1417497a0();
extern "C" const char DAT_14182aef8[];
extern "C" void* DAT_14207bdb0;

extern "C" void sub_14001bdb0() {
  try { IFormFactory_RegisterFormFactory(0x36, &DAT_14207bdb0); } catch (...) { throw; }
  DAT_14207bdb0 = (void*)DAT_14182aef8;
  crt_atexit(sub_1417497a0);
}
