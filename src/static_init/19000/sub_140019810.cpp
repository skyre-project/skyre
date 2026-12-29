#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSLocationRefType_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_BGSLocationRefType vtable into DAT_14207b760 then atexit-registers its dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140019810, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void FormFactory_AtExitDestructor();  // 141747f00
extern "C" const char DAT_14181d320[];
extern "C" void* DAT_14207b760;

extern "C" void sub_140019810() {
  try { IFormFactory_RegisterFormFactory(0x5, &g_ConcreteFormFactory_BGSLocationRefType_5); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSLocationRefType_5 = (void*)ConcreteObjectFormFactory_BGSLocationRefType_5_72_7_vftable;
  crt_atexit(FormFactory_AtExitDestructor);
}
