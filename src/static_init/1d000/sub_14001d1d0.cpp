// name: InitGlobal_Tag51  // src: GUESS (confidence: low) (static-init thunk: base-ctor call with tag 0x51 on a global, vtable store, atexit-queued dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001d1d0, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void RegisterTESLoadScreenFactory();  // 14174a3e0
extern "C" const char DAT_14183a2e8[];
extern "C" void* DAT_14207e500;

extern "C" void sub_14001d1d0() {
  try { IFormFactory_RegisterFormFactory(0x51, &g_ConcreteFormFactory_TESLoadScreen_81); } catch (...) { throw; }
  g_ConcreteFormFactory_TESLoadScreen_81 = (void*)ConcreteObjectFormFactory_TESLoadScreen_81_26_4_vftable;
  crt_atexit(RegisterTESLoadScreenFactory);
}
