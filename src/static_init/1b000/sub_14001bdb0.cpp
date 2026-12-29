// name: ConcreteObjectFormFactory_TESWeather_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_TESWeather vtable on global, then registers atexit dtor sub_1417497a0)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001bdb0, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void sub_1417497a0();
extern "C" const char DAT_14182aef8[];
extern "C" void* DAT_14207bdb0;

extern "C" void sub_14001bdb0() {
  try { IFormFactory_RegisterFormFactory(0x36, &g_ConcreteFormFactory_TESWeather_54); } catch (...) { throw; }
  g_ConcreteFormFactory_TESWeather_54 = (void*)ConcreteObjectFormFactory_TESWeather_54_55_7_vftable;
  crt_atexit(sub_1417497a0);
}
