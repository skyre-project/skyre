// name: ConcreteObjectFormFactory_BGSMenuIcon_Init  // src: GUESS (confidence: medium) (installs BGSMenuIcon factory vtable into off_14207E2D0; callee sub_141749e60 names BGSMenuIcon; atexit registr)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001c620, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void RegisterBGSMenuIconFactory();  // 141749e60
extern "C" const char DAT_141832be0[];
extern "C" void* DAT_14207e2d0;

extern "C" void sub_14001c620() {
  try { IFormFactory_RegisterFormFactory(0x8, &g_ConcreteFormFactory_BGSMenuIcon_8); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSMenuIcon_8 = (void*)ConcreteObjectFormFactory_BGSMenuIcon_8_37_9_vftable;
  crt_atexit(RegisterBGSMenuIconFactory);
}
