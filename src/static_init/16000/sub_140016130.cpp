#include "global_names.h"
// name: StaticInit_FactoryGlobal_7D  // src: GUESS (confidence: low) (constructs global via factory base ctor with tag 0x7d, installs vtable, registers atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140016130, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BGSArtObject_RegisterFormFactory();  // 1417457a0
extern "C" const char DAT_14180b420[];
extern "C" void* DAT_14207a7e8;

extern "C" void sub_140016130() {
  try { IFormFactory_RegisterFormFactory(0x7d, &g_ConcreteFormFactory_BGSArtObject_125); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSArtObject_125 = (void*)ConcreteObjectFormFactory_BGSArtObject_125_84_4_vftable;
  crt_atexit(BGSArtObject_RegisterFormFactory);
}
