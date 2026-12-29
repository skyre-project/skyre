#include "global_names.h"
// name: RegisterStaticObject_Tag0E  // src: GUESS (confidence: low) (constructs global via base ctor with tag 0xE, sets vtable, queues dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140021e50, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void RegisterRaceFormFactory();  // 14174cc50
extern "C" const char DAT_141861128[];
extern "C" void* DAT_14209ccd8;

extern "C" void sub_140021e50() {
  try { IFormFactory_RegisterFormFactory(0xe, &g_ConcreteFormFactory_TESRace_14); } catch (...) { throw; }
  g_ConcreteFormFactory_TESRace_14 = (void*)ConcreteObjectFormFactory_TESRace_14_50_5_vftable;
  crt_atexit(RegisterRaceFormFactory);
}
