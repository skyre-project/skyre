#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSRagdoll_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_BGSRagdoll vtable into DAT_14209a2e8; atexit on sub_14174b4e0)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001f2b0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BGSRagdoll_GetFormFactory();  // 14174b4e0
extern "C" const char DAT_141857c58[];
extern "C" void* DAT_14209a2e8;

extern "C" void sub_14001f2b0() {
  try { IFormFactory_RegisterFormFactory(0x6a, &g_ConcreteFormFactory_BGSRagdoll_106); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSRagdoll_106 = (void*)ConcreteObjectFormFactory_BGSRagdoll_106_65_9_vftable;
  crt_atexit(BGSRagdoll_GetFormFactory);
}
