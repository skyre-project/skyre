#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSConstructibleObject_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_BGSConstructibleObject vtable global; queues dtor via atexit; tag 0x31=49)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140016170, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void InitBGSConstructibleObjectFormFactory();  // 1417457e0
extern "C" const char DAT_14180bbb8[];
extern "C" void* DAT_14207a7f8;

extern "C" void sub_140016170() {
  try { IFormFactory_RegisterFormFactory(0x31, &g_ConcreteFormFactory_BGSConstructibleObject_49); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSConstructibleObject_49 = (void*)ConcreteObjectFormFactory_BGSConstructibleObject_49_63_1_vftable;
  crt_atexit(InitBGSConstructibleObjectFormFactory);
}
