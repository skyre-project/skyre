#include "global_names.h"
// name: ConcreteObjectFormFactory_TESSound_Init  // src: GUESS (confidence: medium) (constructs global via factory base ctor, installs ConcreteObjectFormFactory_TESSound vtable, registers atexit )
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001e9e0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void ConcreteFormFactory_dtor_4aed0();  // 14174aed0
extern "C" const char DAT_141852138[];
extern "C" void* DAT_142099250;

extern "C" void sub_14001e9e0() {
  try { IFormFactory_RegisterFormFactory(0xf, &g_ConcreteFormFactory_TESSound_15); } catch (...) { throw; }
  g_ConcreteFormFactory_TESSound_15 = (void*)ConcreteObjectFormFactory_TESSound_15_23_8_vftable;
  crt_atexit(ConcreteFormFactory_dtor_4aed0);
}
