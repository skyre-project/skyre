// name: ConcreteObjectFormFactory_Script_Init  // src: GUESS (confidence: medium) (installs the ConcreteObjectFormFactory_Script_19_66_9_ vtable on global DAT_14207e530 and registers atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001d330, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void InitFormFactoryVTable();  // 14174a4d0
extern "C" const char DAT_14183a708[];
extern "C" void* DAT_14207e530;

extern "C" void sub_14001d330() {
  try { IFormFactory_RegisterFormFactory(0x13, &g_ConcreteFormFactory_Script_19); } catch (...) { throw; }
  g_ConcreteFormFactory_Script_19 = (void*)ConcreteObjectFormFactory_Script_19_66_9_vftable;
  crt_atexit(InitFormFactoryVTable);
}
