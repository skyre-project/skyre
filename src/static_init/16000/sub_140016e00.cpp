#include "global_names.h"
// name: ConcreteObjectFormFactory_TESLevCharacter_Init  // src: GUESS (confidence: medium) (installs vtable ConcreteObjectFormFactory_TESLevCharacter_44 into a global after base ctor with tag 0x2c, then)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140016e00, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void TESLevCharacter_RegisterFormFactory();  // 141746160
extern "C" const char DAT_1418128f8[];
extern "C" void* DAT_14207acd0;

extern "C" void sub_140016e00() {
  try { IFormFactory_RegisterFormFactory(0x2c, &g_ConcreteFormFactory_TESLevCharacter_44); } catch (...) { throw; }
  g_ConcreteFormFactory_TESLevCharacter_44 = (void*)ConcreteObjectFormFactory_TESLevCharacter_44_14_0_vftable;
  crt_atexit(TESLevCharacter_RegisterFormFactory);
}
