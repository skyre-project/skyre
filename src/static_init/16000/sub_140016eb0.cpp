#include "global_names.h"
// name: ConcreteObjectFormFactory_TESLevItem_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_TESLevItem_53 vtable; callee names ConcreteFormFactory<TESLevItem,53>; regi)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140016eb0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void RegisterTESLevItemFormFactory();  // 1417461f0
extern "C" const char DAT_141812e18[];
extern "C" void* DAT_14207acf8;

extern "C" void sub_140016eb0() {
  try { IFormFactory_RegisterFormFactory(0x35, &g_ConcreteFormFactory_TESLevItem_53); } catch (...) { throw; }
  g_ConcreteFormFactory_TESLevItem_53 = (void*)ConcreteObjectFormFactory_TESLevItem_53_18_1_vftable;
  crt_atexit(RegisterTESLevItemFormFactory);
}
