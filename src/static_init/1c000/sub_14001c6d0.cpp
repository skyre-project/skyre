// name: StaticInit_ConstructGlobal_Tag69  // src: GUESS (confidence: low) (constructs global via base ctor with tag 0x69, sets vtable, queues atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001c6d0, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void InitFormFactoryVtable();  // 141749ef0
extern "C" const char DAT_141833038[];
extern "C" void* DAT_14207e2f8;

extern "C" void sub_14001c6d0() {
  try { IFormFactory_RegisterFormFactory(0x69, &g_ConcreteFormFactory_BGSMessage_105); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSMessage_105 = (void*)ConcreteObjectFormFactory_BGSMessage_105_62_4_vftable;
  crt_atexit(InitFormFactoryVtable);
}
