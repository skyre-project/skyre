#include "global_names.h"
// name: InitStaticObject_18000  // src: GUESS (confidence: medium) (constructs global DAT_14207b120 via factory ctor, installs vtable, registers dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140018430, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void RegisterTESObjectDOORFormFactory();  // 141747080
extern "C" const char DAT_141817a70[];
extern "C" void* DAT_14207b120;

extern "C" void sub_140018430() {
  try { IFormFactory_RegisterFormFactory(0x1d, &g_ConcreteFormFactory_TESObjectDOOR_29); } catch (...) { throw; }
  g_ConcreteFormFactory_TESObjectDOOR_29 = (void*)ConcreteObjectFormFactory_TESObjectDOOR_29_4_3_vftable;
  crt_atexit(RegisterTESObjectDOORFormFactory);
}
