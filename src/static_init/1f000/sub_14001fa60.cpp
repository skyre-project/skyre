#include "global_names.h"
// name: ConcreteObjectFormFactory_TESFaction_Init  // src: GUESS (confidence: medium) (vtable label ConcreteObjectFormFactory_TESFaction_11 in globals; atexit on sub_14174b960 registering TESFactio)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001fa60, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void InitTESFactionFormFactory();  // 14174b960
extern "C" const char DAT_14185baf0[];
extern "C" void* DAT_14209c638;

extern "C" void sub_14001fa60() {
  try { IFormFactory_RegisterFormFactory(0xb, &g_ConcreteFormFactory_TESFaction_11); } catch (...) { throw; }
  g_ConcreteFormFactory_TESFaction_11 = (void*)ConcreteObjectFormFactory_TESFaction_11_53_5_vftable;
  crt_atexit(InitTESFactionFormFactory);
}
