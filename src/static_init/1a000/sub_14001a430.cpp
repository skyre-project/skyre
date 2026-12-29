// name: ConcreteObjectFormFactory_TESLandTexture_Init  // src: GUESS (confidence: medium) (static init constructs DAT_14207b998 then installs vtable ConcreteObjectFormFactory_TESLandTexture_20_24_4_; a)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001a430, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void sub_141748730();
extern "C" const char DAT_141820eb8[];
extern "C" void* DAT_14207b998;

extern "C" void sub_14001a430() {
  try { IFormFactory_RegisterFormFactory(0x14, &g_ConcreteFormFactory_TESLandTexture_20); } catch (...) { throw; }
  g_ConcreteFormFactory_TESLandTexture_20 = (void*)ConcreteObjectFormFactory_TESLandTexture_20_24_4_vftable;
  crt_atexit(sub_141748730);
}
