#include "global_names.h"
// name: ConcreteObjectFormFactory_TESGrass_Init  // src: GUESS (confidence: medium) (static initializer; constructs formfactory global via sub_1401e2de00x25 then installs vtable ConcreteObjectFor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140016d10, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void TESGrass_RegisterFormFactory();  // 141746090
extern "C" const char DAT_141811c48[];
extern "C" void* DAT_14207ac98;

extern "C" void sub_140016d10() {
  try { IFormFactory_RegisterFormFactory(0x25, &g_ConcreteFormFactory_TESGrass_37); } catch (...) { throw; }
  g_ConcreteFormFactory_TESGrass_37 = (void*)ConcreteObjectFormFactory_TESGrass_37_9_3_vftable;
  crt_atexit(TESGrass_RegisterFormFactory);
}
