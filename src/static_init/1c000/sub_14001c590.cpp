// name: ConcreteObjectFormFactory_BGSMaterialObject_Init  // src: GUESS (confidence: medium) (installs BGSMaterialObject factory vtable into global, then queues atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001c590, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void RegisterBGSMaterialObjectFactory();  // 141749dd0
extern "C" const char DAT_141832190[];
extern "C" void* DAT_14207e278;

extern "C" void sub_14001c590() {
  try { IFormFactory_RegisterFormFactory(0x7e, &g_ConcreteFormFactory_BGSMaterialObject_126); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSMaterialObject_126 = (void*)ConcreteObjectFormFactory_BGSMaterialObject_126_85_4_vftable;
  crt_atexit(RegisterBGSMaterialObjectFactory);
}
