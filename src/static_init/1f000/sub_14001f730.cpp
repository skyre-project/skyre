#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSVoiceType_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_BGSVoiceType vtable into DAT_14209a668 and registers its dtor via atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001f730, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_14174b7d0();
extern "C" const char DAT_141859de0[];
extern "C" void* DAT_14209a668;

extern "C" void sub_14001f730() {
  try { IFormFactory_RegisterFormFactory(0x62, &g_ConcreteFormFactory_BGSVoiceType_98); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSVoiceType_98 = (void*)ConcreteObjectFormFactory_BGSVoiceType_98_48_5_vftable;
  crt_atexit(sub_14174b7d0);
}
