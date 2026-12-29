#include "global_names.h"
// name: ConcreteObjectFormFactory_TESObjectTREE_Init  // src: GUESS (confidence: medium) (constructs global DAT_14207b150 via factory base ctor, installs TESObjectTREE factory vtable, registers atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140018560, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_141747190();
extern "C" const char DAT_1418191b8[];
extern "C" void* DAT_14207b150;

extern "C" void sub_140018560() {
  try { IFormFactory_RegisterFormFactory(0x26, &g_ConcreteFormFactory_TESObjectTREE_38); } catch (...) { throw; }
  g_ConcreteFormFactory_TESObjectTREE_38 = (void*)ConcreteObjectFormFactory_TESObjectTREE_38_10_3_vftable;
  crt_atexit(sub_141747190);
}
