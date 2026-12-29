#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSIdleMarker_Init  // src: GUESS (confidence: medium) (vtable label ConcreteObjectFormFactory_BGSIdleMarker_47 and tag 0x2F; atexit-registered dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001ef20, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_14174b0e0();
extern "C" const char DAT_141855740[];
extern "C" void* DAT_14209a230;

extern "C" void sub_14001ef20() {
  try { IFormFactory_RegisterFormFactory(0x2f, &g_ConcreteFormFactory_BGSIdleMarker_47); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSIdleMarker_47 = (void*)ConcreteObjectFormFactory_BGSIdleMarker_47_30_4_vftable;
  crt_atexit(sub_14174b0e0);
}
