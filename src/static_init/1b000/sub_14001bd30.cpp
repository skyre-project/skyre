// name: StaticInitGlobal_Tag54  // src: GUESS (confidence: low) (constructs global DAT_14207bda0 via base ctor with tag 0x54, sets its vtable, registers dtor with at)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001bd30, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void RegisterTESWaterFormFactory();  // 141749750
extern "C" const char DAT_14182a930[];
extern "C" void* DAT_14207bda0;

extern "C" void sub_14001bd30() {
  try { IFormFactory_RegisterFormFactory(0x54, &g_ConcreteFormFactory_TESWaterForm_84); } catch (...) { throw; }
  g_ConcreteFormFactory_TESWaterForm_84 = (void*)ConcreteObjectFormFactory_TESWaterForm_84_29_7_vftable;
  crt_atexit(RegisterTESWaterFormFactory);
}
