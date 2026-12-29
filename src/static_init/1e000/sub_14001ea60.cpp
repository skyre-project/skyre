#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSAction_Init  // src: GUESS (confidence: medium) (installs vtable ConcreteObjectFormFactory_BGSAction_6_76_0_ into DAT_142099270 then atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001ea60, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void FormFactory_Type6_AtExitDtor();  // 14174af50
extern "C" const char DAT_141852958[];
extern "C" void* DAT_142099270;

extern "C" void sub_14001ea60() {
  try { IFormFactory_RegisterFormFactory(0x6, &g_ConcreteFormFactory_BGSAction_6); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSAction_6 = (void*)ConcreteObjectFormFactory_BGSAction_6_76_0_vftable;
  crt_atexit(FormFactory_Type6_AtExitDtor);
}
