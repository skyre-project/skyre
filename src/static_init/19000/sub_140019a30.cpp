#include "global_names.h"
// name: InitStaticObject_Tag37  // src: GUESS (confidence: low) (constructs global via factory ctor with tag 0x37, installs vtable, registers dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140019a30, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void RegisterTESClimateFactory();  // 141748060
extern "C" const char DAT_14181ee98[];
extern "C" void* DAT_14207b7b0;

extern "C" void sub_140019a30() {
  try { IFormFactory_RegisterFormFactory(0x37, &g_ConcreteFormFactory_TESClimate_55); } catch (...) { throw; }
  g_ConcreteFormFactory_TESClimate_55 = (void*)ConcreteObjectFormFactory_TESClimate_55_56_7_vftable;
  crt_atexit(RegisterTESClimateFactory);
}
