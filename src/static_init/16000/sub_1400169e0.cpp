#include "global_names.h"
// name: ConcreteObjectFormFactory_TESAmmo_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_TESAmmo vtable global; registers atexit dtor thunk; callee comment says TES)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x1400169e0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void StaticInit_TESAmmo_FormFactory();  // 141745e00
extern "C" const char DAT_14180f908[];
extern "C" void* DAT_14207a968;

extern "C" void sub_1400169e0() {
  try { IFormFactory_RegisterFormFactory(0x2a, &g_ConcreteFormFactory_TESAmmo_42); } catch (...) { throw; }
  g_ConcreteFormFactory_TESAmmo_42 = (void*)ConcreteObjectFormFactory_TESAmmo_42_20_1_vftable;
  crt_atexit(StaticInit_TESAmmo_FormFactory);
}
