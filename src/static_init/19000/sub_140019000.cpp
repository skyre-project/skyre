#include "global_names.h"
// name: StaticInit_Tag29Global  // src: GUESS (confidence: low) (constructs global via base ctor with tag 0x29, installs vtable, registers dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140019000, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void RegisterTESObjectWEAPFormFactory();  // 141747840
extern "C" const char DAT_141819808[];
extern "C" void* DAT_14207b380;

extern "C" void sub_140019000() {
  try { IFormFactory_RegisterFormFactory(0x29, &g_ConcreteFormFactory_TESObjectWEAP_41); } catch (...) { throw; }
  g_ConcreteFormFactory_TESObjectWEAP_41 = (void*)ConcreteObjectFormFactory_TESObjectWEAP_41_12_1_vftable;
  crt_atexit(RegisterTESObjectWEAPFormFactory);
}
