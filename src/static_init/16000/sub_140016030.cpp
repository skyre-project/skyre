#include "global_names.h"
// name: StaticInit_ConstructGlobal3A_Atexit  // src: GUESS (confidence: medium) (constructs DAT_14207a7b8 with tag 0x3a, then registers sub_1417456d0 as its atexit dtor)
// Static-initializer thunk (no-vtable form): constructs a global in place via sub_1401e2de0(tag, &global),
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140016030, 44 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_1417456d0();
extern "C" void* DAT_14207a7b8;

extern "C" void sub_140016030() {
  try { IFormFactory_RegisterFormFactory(0x3a, &g_ConcreteFormFactory_TESRegion_58); } catch (...) { throw; }
  crt_atexit(sub_1417456d0);
}
