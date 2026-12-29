#include "global_names.h"
// name: ConcreteObjectFormFactory_TESNPC_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_TESNPC vtable into DAT_14209c948; tag 0x2B is TESNPC form type)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140020320, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_14174be80();
extern "C" const char DAT_14185d4f8[];
extern "C" void* DAT_14209c948;

extern "C" void sub_140020320() {
  try { IFormFactory_RegisterFormFactory(0x2b, &g_ConcreteFormFactory_TESNPC_43); } catch (...) { throw; }
  g_ConcreteFormFactory_TESNPC_43 = (void*)ConcreteObjectFormFactory_TESNPC_43_13_0_vftable;
  crt_atexit(sub_14174be80);
}
