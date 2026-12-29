#include "global_names.h"
// name: StaticInit_Factory27Global  // src: GUESS (confidence: low) (constructs global via base ctor with tag 0x27, sets vtable, registers atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140016be0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_141745fb0();
extern "C" const char DAT_141810f78[];
extern "C" void* DAT_14207ac60;

extern "C" void sub_140016be0() {
  try { IFormFactory_RegisterFormFactory(0x27, &g_ConcreteFormFactory_TESFlora_39); } catch (...) { throw; }
  g_ConcreteFormFactory_TESFlora_39 = (void*)ConcreteObjectFormFactory_TESFlora_39_21_3_vftable;
  crt_atexit(sub_141745fb0);
}
