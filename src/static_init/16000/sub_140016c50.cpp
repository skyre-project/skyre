#include "global_names.h"
// name: ConcreteObjectFormFactory_TESFurniture_Init  // src: GUESS (confidence: medium) (vtable label ConcreteObjectFormFactory_TESFurniture installed into global; factory base ctor called; atexit qu)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140016c50, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_141746000();
extern "C" const char DAT_141811530[];
extern "C" void* DAT_14207ac70;

extern "C" void sub_140016c50() {
  try { IFormFactory_RegisterFormFactory(0x28, &g_ConcreteFormFactory_TESFurniture_40); } catch (...) { throw; }
  g_ConcreteFormFactory_TESFurniture_40 = (void*)ConcreteObjectFormFactory_TESFurniture_40_22_3_vftable;
  crt_atexit(sub_141746000);
}
