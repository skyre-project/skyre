// name: ConcreteObjectFormFactory_BGSFootstepSet_Init  // src: GUESS (confidence: medium) (vtable label ConcreteObjectFormFactory_BGSFootstepSet_111 on DAT_141830dc0; builds factory via sub_1401e2de0 a)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001c430, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void StaticInit_BGSFootstepSetFormFactory();  // 141749cb0
extern "C" const char DAT_141830dc0[];
extern "C" void* DAT_14207e230;

extern "C" void sub_14001c430() {
  try { IFormFactory_RegisterFormFactory(0x6f, &g_ConcreteFormFactory_BGSFootstepSet_111); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSFootstepSet_111 = (void*)ConcreteObjectFormFactory_BGSFootstepSet_111_74_6_vftable;
  crt_atexit(StaticInit_BGSFootstepSetFormFactory);
}
