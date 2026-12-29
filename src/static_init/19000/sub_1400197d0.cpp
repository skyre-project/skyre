#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSLocation_Init  // src: GUESS (confidence: medium) (vtable label ConcreteObjectFormFactory_BGSLocation in globals; constructs DAT_14207b748 then atexit on sub_141)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x1400197d0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BGSLocation_RegisterFactory();  // 141747ec0
extern "C" const char DAT_14181cab0[];
extern "C" void* DAT_14207b748;

extern "C" void sub_1400197d0() {
  try { IFormFactory_RegisterFormFactory(0x68, &g_ConcreteFormFactory_BGSLocation_104); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSLocation_104 = (void*)ConcreteObjectFormFactory_BGSLocation_104_71_7_vftable;
  crt_atexit(BGSLocation_RegisterFactory);
}
