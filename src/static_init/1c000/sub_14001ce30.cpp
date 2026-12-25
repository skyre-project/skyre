// name: ConcreteObjectFormFactory_BGSSoundOutput_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_BGSSoundOutput_131 vtable; atexit-registered dtor; callee comment names BGS)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001ce30, 58 bytes.
#include "static_init_scope_crt.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void RegisterBGSSoundOutputFormFactory();  // 14174a270
extern "C" const char DAT_141835608[];
extern "C" void* DAT_14207e3e0;

extern "C" void sub_14001ce30() {
  try { IFormFactory_RegisterFormFactory(0x83, &DAT_14207e3e0); } catch (...) { throw; }
  DAT_14207e3e0 = (void*)DAT_141835608;
  crt_atexit(RegisterBGSSoundOutputFormFactory);
}
