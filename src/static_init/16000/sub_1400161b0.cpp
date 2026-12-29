#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSDebris_Init  // src: GUESS (confidence: medium) (vtable label ConcreteObjectFormFactory_BGSDebris in packet; atexit registration; constructs global DAT_14207a8)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x1400161b0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void InitBGSDebrisFormFactory();  // 141745820
extern "C" const char DAT_14180c028[];
extern "C" void* DAT_14207a808;

extern "C" void sub_1400161b0() {
  try { IFormFactory_RegisterFormFactory(0x58, &g_ConcreteFormFactory_BGSDebris_88); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSDebris_88 = (void*)ConcreteObjectFormFactory_BGSDebris_88_36_6_vftable;
  crt_atexit(InitBGSDebrisFormFactory);
}
