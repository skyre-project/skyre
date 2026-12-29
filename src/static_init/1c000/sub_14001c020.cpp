// name: ConcreteFormFactory_TESWorldSpace_Init  // src: GUESS (confidence: medium) (constructs DAT_14207bdc8 via factory ctor, atexit-registers the TESWorldSpace factory dtor)
// Static-initializer thunk (no-vtable form): constructs a global in place via sub_1401e2de0(tag, &global),
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001c020, 44 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void TESWorldSpace_InitFormFactory();  // 141749920
extern "C" void* DAT_14207bdc8;

extern "C" void sub_14001c020() {
  try { IFormFactory_RegisterFormFactory(0x47, &g_ConcreteFormFactory_TESWorldSpace_71); } catch (...) { throw; }
  crt_atexit(TESWorldSpace_InitFormFactory);
}
