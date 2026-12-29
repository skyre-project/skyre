#include "global_names.h"
// name: ConcreteObjectFormFactory_TESShout_Init  // src: GUESS (confidence: medium) (installs TESShout factory vtable label on global; queues dtor via atexit; tag 0x77)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001e9a0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void RegisterFormFactory_0x77();  // 14174ae90
extern "C" const char DAT_141851910[];
extern "C" void* DAT_142099240;

extern "C" void sub_14001e9a0() {
  try { IFormFactory_RegisterFormFactory(0x77, &g_ConcreteFormFactory_TESShout_119); } catch (...) { throw; }
  g_ConcreteFormFactory_TESShout_119 = (void*)ConcreteObjectFormFactory_TESShout_119_79_2_vftable;
  crt_atexit(RegisterFormFactory_0x77);
}
