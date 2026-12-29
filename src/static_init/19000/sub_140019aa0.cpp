#include "global_names.h"
// name: ConcreteObjectFormFactory_TESImageSpace_Init  // src: GUESS (confidence: medium) (vtable label ConcreteObjectFormFactory_TESImageSpace_89_59_6 names the global; constructs it via factory base )
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140019aa0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_1417480b0();
extern "C" const char DAT_14181f318[];
extern "C" void* DAT_14207b7c0;

extern "C" void sub_140019aa0() {
  try { IFormFactory_RegisterFormFactory(0x59, &g_ConcreteFormFactory_TESImageSpace_89); } catch (...) { throw; }
  g_ConcreteFormFactory_TESImageSpace_89 = (void*)ConcreteObjectFormFactory_TESImageSpace_89_59_6_vftable;
  crt_atexit(sub_1417480b0);
}
