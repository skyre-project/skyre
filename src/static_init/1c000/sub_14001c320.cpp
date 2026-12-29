// name: ConcreteObjectFormFactory_BGSCameraShot_Init  // src: GUESS (confidence: high) (installs ConcreteObjectFormFactory_BGSCameraShot vtable into global, queues atexit dtor via sub_141749ae0)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001c320, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void BGSCameraShot_CreateFormFactory();  // 141749ae0
extern "C" const char DAT_14182cfd0[];
extern "C" void* DAT_14207be90;

extern "C" void sub_14001c320() {
  try { IFormFactory_RegisterFormFactory(0x60, &g_ConcreteFormFactory_BGSCameraShot_96); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSCameraShot_96 = (void*)ConcreteObjectFormFactory_BGSCameraShot_96_43_6_vftable;
  crt_atexit(BGSCameraShot_CreateFormFactory);
}
