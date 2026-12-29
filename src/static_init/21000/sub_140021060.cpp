#include "global_names.h"
// name: ConcreteObjectFormFactory_TESQuest_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_TESQuest vtable into global, queues atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140021060, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_14174c670();
extern "C" const char DAT_14185fc78[];
extern "C" void* DAT_14209cc70;

extern "C" void sub_140021060() {
  try { IFormFactory_RegisterFormFactory(0x4d, &g_ConcreteFormFactory_TESQuest_77); } catch (...) { throw; }
  g_ConcreteFormFactory_TESQuest_77 = (void*)ConcreteObjectFormFactory_TESQuest_77_46_5_vftable;
  crt_atexit(sub_14174c670);
}
