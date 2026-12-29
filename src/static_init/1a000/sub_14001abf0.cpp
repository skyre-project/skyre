// name: ConcreteFormFactory_TESObjectCELL_Init  // src: GUESS (confidence: medium) (constructs global with tag 0x3c; callee description names ConcreteFormFactory<TESObjectCELL,60>; registers ate)
// Static-initializer thunk (no-vtable form): constructs a global in place via sub_1401e2de0(tag, &global),
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001abf0, 44 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void RegisterTESObjectCELLFormFactory();  // 141748da0
extern "C" void* DAT_14207baf8;

extern "C" void sub_14001abf0() {
  try { IFormFactory_RegisterFormFactory(0x3c, &g_ConcreteFormFactory_TESObjectCELL_60); } catch (...) { throw; }
  crt_atexit(RegisterTESObjectCELLFormFactory);
}
