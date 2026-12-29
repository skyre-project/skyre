#include "global_names.h"
// name: RegisterStaticVtableObject  // src: GUESS (confidence: low) (constructs global via factory ctor tag 0x19, installs vtable, queues dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140016830, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void InitBGSTalkingActivatorFactory();  // 141745cd0
extern "C" const char DAT_14180f2e0[];
extern "C" void* DAT_14207a940;

extern "C" void sub_140016830() {
  try { IFormFactory_RegisterFormFactory(0x19, &g_ConcreteFormFactory_BGSTalkingActivator_25); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSTalkingActivator_25 = (void*)ConcreteObjectFormFactory_BGSTalkingActivator_25_33_0_vftable;
  crt_atexit(InitBGSTalkingActivatorFactory);
}
