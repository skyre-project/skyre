#include "global_names.h"
// name: InitStaticFactoryObject_1f  // src: GUESS (confidence: low) (static initializer; constructs global via factory base ctor with tag 0x1f, installs vtable, register)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x1400175b0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_141746640();
extern "C" const char DAT_141813a98[];
extern "C" void* DAT_14207ae28;

extern "C" void sub_1400175b0() {
  try { IFormFactory_RegisterFormFactory(0x1f, &g_ConcreteFormFactory_TESObjectLIGH_31); } catch (...) { throw; }
  g_ConcreteFormFactory_TESObjectLIGH_31 = (void*)ConcreteObjectFormFactory_TESObjectLIGH_31_6_3_vftable;
  crt_atexit(sub_141746640);
}
