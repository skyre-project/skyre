// name: ConcreteObjectFormFactory_BGSCollisionLayer_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_BGSCollisionLayer vtable into global; queues atexit dtor thunk)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001c370, 58 bytes.
#include "static_init_scope_crt.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void BGSCollisionLayer_RegisterFormFactory();  // 141749b30
extern "C" const char DAT_14182d670[];
extern "C" void* DAT_14207bef0;

extern "C" void sub_14001c370() {
  try { IFormFactory_RegisterFormFactory(0x84, &DAT_14207bef0); } catch (...) { throw; }
  DAT_14207bef0 = (void*)DAT_14182d670;
  crt_atexit(BGSCollisionLayer_RegisterFormFactory);
}
