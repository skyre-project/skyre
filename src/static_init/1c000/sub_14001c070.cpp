// name: RegisterStaticFactoryObject  // src: GUESS (confidence: low) (static-init thunk: constructs global via factory ctor, sets vtable, registers atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001c070, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void ConcreteFormFactory_BGSAcousticSpace_dtor();  // 141749970
extern "C" const char DAT_14182c490[];
extern "C" void* DAT_14207be30;

extern "C" void sub_14001c070() {
  try { IFormFactory_RegisterFormFactory(0x10, &g_ConcreteFormFactory_BGSAcousticSpace_16); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSAcousticSpace_16 = (void*)ConcreteObjectFormFactory_BGSAcousticSpace_16_64_8_vftable;
  crt_atexit(ConcreteFormFactory_BGSAcousticSpace_dtor);
}
