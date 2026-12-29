#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSHeadPart_Init  // src: GUESS (confidence: medium) (vtable label ConcreteObjectFormFactory_BGSHeadPart_12 on the global; callee describes ConcreteFormFactory<BGSH)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001eee0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void InitBGSHeadPartFormFactory();  // 14174b0a0
extern "C" const char DAT_1418551b8[];
extern "C" void* DAT_14209a220;

extern "C" void sub_14001eee0() {
  try { IFormFactory_RegisterFormFactory(0xc, &g_ConcreteFormFactory_BGSHeadPart_12); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSHeadPart_12 = (void*)ConcreteObjectFormFactory_BGSHeadPart_12_52_5_vftable;
  crt_atexit(InitBGSHeadPartFormFactory);
}
