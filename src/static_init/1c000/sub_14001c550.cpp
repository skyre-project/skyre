// name: ConcreteObjectFormFactory_BGSListForm_Init  // src: GUESS (confidence: medium) (installs vtable ConcreteObjectFormFactory_BGSListForm_91_38_4 into global DAT_14207e268; registers dtor via at)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001c550, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void ConcreteFormFactory_dtor_49d90();  // 141749d90
extern "C" const char DAT_141831ca0[];
extern "C" void* DAT_14207e268;

extern "C" void sub_14001c550() {
  try { IFormFactory_RegisterFormFactory(0x5b, &g_ConcreteFormFactory_BGSListForm_91); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSListForm_91 = (void*)ConcreteObjectFormFactory_BGSListForm_91_38_4_vftable;
  crt_atexit(ConcreteFormFactory_dtor_49d90);
}
