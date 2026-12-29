#include "global_names.h"
// name: ConcreteObjectFormFactory_TESObjectSTAT_Init  // src: GUESS (confidence: medium) (constructs DAT_14207b140 via factory base ctor, stores TESObjectSTAT factory vtable, registers atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140018520, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_141747150();
extern "C" const char DAT_141818d10[];
extern "C" void* DAT_14207b140;

extern "C" void sub_140018520() {
  try { IFormFactory_RegisterFormFactory(0x22, &g_ConcreteFormFactory_TESObjectSTAT_34); } catch (...) { throw; }
  g_ConcreteFormFactory_TESObjectSTAT_34 = (void*)ConcreteObjectFormFactory_TESObjectSTAT_34_8_3_vftable;
  crt_atexit(sub_141747150);
}
