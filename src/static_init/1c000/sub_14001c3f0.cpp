// name: RegisterStaticFactoryObject  // src: GUESS (confidence: low) (constructs global via factory base ctor with tag 0x6e, sets vtable, queues dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001c3f0, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void InitBGSFootstepFactory();  // 141749c70
extern "C" const char DAT_141830a38[];
extern "C" void* DAT_14207e220;

extern "C" void sub_14001c3f0() {
  try { IFormFactory_RegisterFormFactory(0x6e, &g_ConcreteFormFactory_BGSFootstep_110); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSFootstep_110 = (void*)ConcreteObjectFormFactory_BGSFootstep_110_73_6_vftable;
  crt_atexit(InitBGSFootstepFactory);
}
