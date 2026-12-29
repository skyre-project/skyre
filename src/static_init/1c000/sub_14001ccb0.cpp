// name: InitStaticFactoryObject_6d  // src: GUESS (confidence: low) (static-init thunk: base ctor with tag 0x6d on global, sets vtable, atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001ccb0, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void ConcreteFormFactory_dtor_4a0f0();  // 14174a0f0
extern "C" const char DAT_141834210[];
extern "C" void* DAT_14207e380;

extern "C" void sub_14001ccb0() {
  try { IFormFactory_RegisterFormFactory(0x6d, &g_ConcreteFormFactory_BGSMusicType_109); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSMusicType_109 = (void*)ConcreteObjectFormFactory_BGSMusicType_109_68_8_vftable;
  crt_atexit(ConcreteFormFactory_dtor_4a0f0);
}
