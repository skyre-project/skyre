#include "global_names.h"
// name: ConcreteObjectFormFactory_TESObjectACTI_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_TESObjectACTI vtable global; queues its dtor via atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140017640, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_1417466d0();
extern "C" const char DAT_141814ef8[];
extern "C" void* DAT_14207aea0;

extern "C" void sub_140017640() {
  try { IFormFactory_RegisterFormFactory(0x18, &g_ConcreteFormFactory_TESObjectACTI_24); } catch (...) { throw; }
  g_ConcreteFormFactory_TESObjectACTI_24 = (void*)ConcreteObjectFormFactory_TESObjectACTI_24_0_3_vftable;
  crt_atexit(sub_1417466d0);
}
