#include "global_names.h"
// name: InitStaticFactoryObject_Tag0D  // src: GUESS (confidence: medium) (constructs global via base ctor with tag 0xD, installs vtable, registers dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001f9b0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void ConcreteFormFactory_TESEyes_StaticInit();  // 14174b8d0
extern "C" const char DAT_14185b6d0[];
extern "C" void* DAT_14209c628;

extern "C" void sub_14001f9b0() {
  try { IFormFactory_RegisterFormFactory(0xd, &g_ConcreteFormFactory_TESEyes_13); } catch (...) { throw; }
  g_ConcreteFormFactory_TESEyes_13 = (void*)ConcreteObjectFormFactory_TESEyes_13_51_9_vftable;
  crt_atexit(ConcreteFormFactory_TESEyes_StaticInit);
}
