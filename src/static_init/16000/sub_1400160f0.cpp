#include "global_names.h"
// name: InitStaticFactoryObject  // src: GUESS (confidence: low) (constructs global via base ctor with tag 0x21, installs vtable, registers dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x1400160f0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BGSApparatusFactory_Init();  // 141745760
extern "C" const char DAT_14180ad40[];
extern "C" void* DAT_14207a7d8;

extern "C" void sub_1400160f0() {
  try { IFormFactory_RegisterFormFactory(0x21, &g_ConcreteFormFactory_BGSApparatus_33); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSApparatus_33 = (void*)ConcreteObjectFormFactory_BGSApparatus_33_90_9_vftable;
  crt_atexit(BGSApparatusFactory_Init);
}
