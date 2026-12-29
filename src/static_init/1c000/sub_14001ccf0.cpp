// name: ConcreteObjectFormFactory_BGSReverbParameters_Init  // src: GUESS (confidence: medium) (installs the BGSReverbParameters factory vtable into DAT_14207e390 and registers its atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001ccf0, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void ConcreteFormFactory_dtor_4a130();  // 14174a130
extern "C" const char DAT_141834740[];
extern "C" void* DAT_14207e390;

extern "C" void sub_14001ccf0() {
  try { IFormFactory_RegisterFormFactory(0x86, &g_ConcreteFormFactory_BGSReverbParameters_134); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSReverbParameters_134 = (void*)ConcreteObjectFormFactory_BGSReverbParameters_134_102_8_vftable;
  crt_atexit(ConcreteFormFactory_dtor_4a130);
}
