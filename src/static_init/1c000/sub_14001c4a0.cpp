// name: ConcreteObjectFormFactory_BGSImpactData_Init  // src: GUESS (confidence: high) (installs vtable ConcreteObjectFormFactory_BGSImpactData_100 into DAT_14207e240 and registers atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001c4a0, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void BGSImpactData_RegisterFormFactory();  // 141749d00
extern "C" const char DAT_141831200[];
extern "C" void* DAT_14207e240;

extern "C" void sub_14001c4a0() {
  try { IFormFactory_RegisterFormFactory(0x64, &g_ConcreteFormFactory_BGSImpactData_100); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSImpactData_100 = (void*)ConcreteObjectFormFactory_BGSImpactData_100_44_6_vftable;
  crt_atexit(BGSImpactData_RegisterFormFactory);
}
