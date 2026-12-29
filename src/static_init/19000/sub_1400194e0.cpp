#include "global_names.h"
// name: ConcreteObjectFormFactory_TESSoulGem_Init  // src: GUESS (confidence: high) (installs the ConcreteObjectFormFactory_TESSoulGem vtable global and queues its atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x1400194e0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void RegisterFormFactory_Type34();  // 141747bc0
extern "C" const char DAT_14181ac28[];
extern "C" void* DAT_14207b5d0;

extern "C" void sub_1400194e0() {
  try { IFormFactory_RegisterFormFactory(0x34, &g_ConcreteFormFactory_TESSoulGem_52); } catch (...) { throw; }
  g_ConcreteFormFactory_TESSoulGem_52 = (void*)ConcreteObjectFormFactory_TESSoulGem_52_97_1_vftable;
  crt_atexit(RegisterFormFactory_Type34);
}
