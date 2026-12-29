#include "global_names.h"
// name: IFormFactory_Init  // src: GUESS (confidence: medium) (constructs one global via sub_1401e2de0 tag 0x73, atexit-queues IFormFactory-related sub_14174b010)
// Static-initializer thunk (no-vtable form): constructs a global in place via sub_1401e2de0(tag, &global),
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001eb20, 44 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_14174b010();
extern "C" void* DAT_1420992d0;

extern "C" void sub_14001eb20() {
  try { IFormFactory_RegisterFormFactory(0x73, &g_ConcreteFormFactory_BGSDialogueBranch_115); } catch (...) { throw; }
  crt_atexit(sub_14174b010);
}
