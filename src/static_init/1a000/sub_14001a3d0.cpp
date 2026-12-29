// name: ConcreteFormFactory_TESObjectLAND_Init  // src: GUESS (confidence: medium) (constructs DAT_14207b850 as the TESObjectLAND factory; atexit dtor sub_1417486e0)
// Static-initializer thunk (no-vtable form): constructs a global in place via sub_1401e2de0(tag, &global),
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001a3d0, 44 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void RegisterTESObjectLANDFormFactory();  // 1417486e0
extern "C" void* DAT_14207b850;

extern "C" void sub_14001a3d0() {
  try { IFormFactory_RegisterFormFactory(0x48, &g_ConcreteFormFactory_TESObjectLAND_72); } catch (...) { throw; }
  crt_atexit(RegisterTESObjectLANDFormFactory);
}
