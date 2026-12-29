#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSPerk_Init  // src: GUESS (confidence: medium) (constructs DAT_14209a2d8 via factory base ctor, installs ConcreteObjectFormFactory_BGSPerk vtable, queues atex)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001f060, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_14174b2c0();
extern "C" const char DAT_141856c58[];
extern "C" void* DAT_14209a2d8;

extern "C" void sub_14001f060() {
  try { IFormFactory_RegisterFormFactory(0x5c, &g_ConcreteFormFactory_BGSPerk_92); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSPerk_92 = (void*)ConcreteObjectFormFactory_BGSPerk_92_39_0_vftable;
  crt_atexit(sub_14174b2c0);
}
