// name: ConcreteObjectFormFactory_BGSTextureSet_Init  // src: GUESS (confidence: medium) (static init constructs global via factory base ctor, installs vtable DAT_141835da0 named ConcreteObjectFormFac)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001cfc0, 58 bytes.
#include "static_init_scope_crt.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void StaticInit_RegisterBGSTextureSetFactory();  // 14174a2d0
extern "C" const char DAT_141835da0[];
extern "C" void* DAT_14207e410;

extern "C" void sub_14001cfc0() {
  try { IFormFactory_RegisterFormFactory(0x7, &DAT_14207e410); } catch (...) { throw; }
  DAT_14207e410 = (void*)DAT_141835da0;
  crt_atexit(StaticInit_RegisterBGSTextureSetFactory);
}
