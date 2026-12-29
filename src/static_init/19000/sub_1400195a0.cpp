#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSEncounterZone_Init  // src: GUESS (confidence: medium) (installs the BGSEncounterZone factory vtable into DAT_14207b5e0, then registers atexit dtor sub_141747c50)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x1400195a0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void ConcreteFormFactory_dtor_47c50();  // 141747c50
extern "C" const char DAT_14181b6f0[];
extern "C" void* DAT_14207b5e0;

extern "C" void sub_1400195a0() {
  try { IFormFactory_RegisterFormFactory(0x67, &g_ConcreteFormFactory_BGSEncounterZone_103); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSEncounterZone_103 = (void*)ConcreteObjectFormFactory_BGSEncounterZone_103_61_7_vftable;
  crt_atexit(ConcreteFormFactory_dtor_47c50);
}
