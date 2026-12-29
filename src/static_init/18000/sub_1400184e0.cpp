#include "global_names.h"
// name: StaticInit_ConstructGlobalWithVtable  // src: GUESS (confidence: low) (builds global via factory ctor with tag 0x20, installs vtable, registers dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x1400184e0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void RegisterTESObjectMISCFactory();  // 141747110
extern "C" const char DAT_141818658[];
extern "C" void* DAT_14207b130;

extern "C" void sub_1400184e0() {
  try { IFormFactory_RegisterFormFactory(0x20, &g_ConcreteFormFactory_TESObjectMISC_32); } catch (...) { throw; }
  g_ConcreteFormFactory_TESObjectMISC_32 = (void*)ConcreteObjectFormFactory_TESObjectMISC_32_7_1_vftable;
  crt_atexit(RegisterTESObjectMISCFactory);
}
