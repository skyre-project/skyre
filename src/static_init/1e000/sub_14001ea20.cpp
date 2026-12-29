#include "global_names.h"
// name: ConcreteObjectFormFactory_TESWordOfPower_Init  // src: GUESS (confidence: medium) (vtable global named ConcreteObjectFormFactory_TESWordOfPower; base ctor call; atexit registration of sub_14174)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001ea20, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_14174af10();
extern "C" const char DAT_141852570[];
extern "C" void* DAT_142099260;

extern "C" void sub_14001ea20() {
  try { IFormFactory_RegisterFormFactory(0x76, &g_ConcreteFormFactory_TESWordOfPower_118); } catch (...) { throw; }
  g_ConcreteFormFactory_TESWordOfPower_118 = (void*)ConcreteObjectFormFactory_TESWordOfPower_118_78_2_vftable;
  crt_atexit(sub_14174af10);
}
