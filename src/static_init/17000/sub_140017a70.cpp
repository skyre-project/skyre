#include "global_names.h"
// name: ConcreteObjectFormFactory_TESObjectARMO_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_TESObjectARMO vtable into global, then atexit-registers its dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140017a70, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void StaticInit_TESObjectARMO();  // 1417469e0
extern "C" const char DAT_141816058[];
extern "C" void* DAT_14207b048;

extern "C" void sub_140017a70() {
  try { IFormFactory_RegisterFormFactory(0x1a, &g_ConcreteFormFactory_TESObjectARMO_26); } catch (...) { throw; }
  g_ConcreteFormFactory_TESObjectARMO_26 = (void*)ConcreteObjectFormFactory_TESObjectARMO_26_1_1_vftable;
  crt_atexit(StaticInit_TESObjectARMO);
}
