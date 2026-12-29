#include "global_names.h"
// name: StaticInit_InstallVtable_Tag2D  // src: GUESS (confidence: medium) (constructs global via factory ctor with tag 0x2d, stores vtable, registers dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140016d50, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_1417460d0();
extern "C" const char DAT_141812218[];
extern "C" void* DAT_14207aca8;

extern "C" void sub_140016d50() {
  try { IFormFactory_RegisterFormFactory(0x2d, &g_ConcreteFormFactory_TESKey_45); } catch (...) { throw; }
  g_ConcreteFormFactory_TESKey_45 = (void*)ConcreteObjectFormFactory_TESKey_45_19_1_vftable;
  crt_atexit(sub_1417460d0);
}
