#include "global_names.h"
// name: ConcreteObjectFormFactory_TESCombatStyle_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_TESCombatStyle vtable into DAT_14207abb8, atexit-queues sub_141745e40 dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140016a20, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void TESCombatStyle_InitFormFactory();  // 141745e40
extern "C" const char DAT_1418100f8[];
extern "C" void* DAT_14207abb8;

extern "C" void sub_140016a20() {
  try { IFormFactory_RegisterFormFactory(0x50, &g_ConcreteFormFactory_TESCombatStyle_80); } catch (...) { throw; }
  g_ConcreteFormFactory_TESCombatStyle_80 = (void*)ConcreteObjectFormFactory_TESCombatStyle_80_25_4_vftable;
  crt_atexit(TESCombatStyle_InitFormFactory);
}
