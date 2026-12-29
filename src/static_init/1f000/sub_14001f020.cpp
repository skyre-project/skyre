#include "global_names.h"
// name: InitStaticFactoryGlobal  // src: GUESS (confidence: low) (constructs DAT_14209a2c8 via factory base ctor, installs vtable, registers dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001f020, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BGSNote_InitFormFactory();  // 14174b1c0
extern "C" const char DAT_141856600[];
extern "C" void* DAT_14209a2c8;

extern "C" void sub_14001f020() {
  try { IFormFactory_RegisterFormFactory(0x30, &g_ConcreteFormFactory_BGSNote_48); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSNote_48 = (void*)ConcreteObjectFormFactory_BGSNote_48_54_9_vftable;
  crt_atexit(BGSNote_InitFormFactory);
}
