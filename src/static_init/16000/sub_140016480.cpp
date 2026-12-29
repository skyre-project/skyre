#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSMovableStatic_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_BGSMovableStatic vtable global, queues sub_141745a30 via atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140016480, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void IFormFactory_InitVtable();  // 141745a30
extern "C" const char DAT_14180dbd8[];
extern "C" void* DAT_14207a888;

extern "C" void sub_140016480() {
  try { IFormFactory_RegisterFormFactory(0x24, &g_ConcreteFormFactory_BGSMovableStatic_36); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSMovableStatic_36 = (void*)ConcreteObjectFormFactory_BGSMovableStatic_36_42_3_vftable;
  crt_atexit(IFormFactory_InitVtable);
}
