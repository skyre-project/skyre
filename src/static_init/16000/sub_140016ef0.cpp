#include "global_names.h"
// name: InitStaticObject_Tag52  // src: GUESS (confidence: low) (constructs global via factory base ctor with tag 0x52, sets vtable, registers dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140016ef0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void TESLevSpell_InitFormFactory();  // 141746230
extern "C" const char DAT_141813340[];
extern "C" void* DAT_14207ad08;

extern "C" void sub_140016ef0() {
  try { IFormFactory_RegisterFormFactory(0x52, &g_ConcreteFormFactory_TESLevSpell_82); } catch (...) { throw; }
  g_ConcreteFormFactory_TESLevSpell_82 = (void*)ConcreteObjectFormFactory_TESLevSpell_82_27_2_vftable;
  crt_atexit(TESLevSpell_InitFormFactory);
}
