// name: StaticInit_14207E250  // src: GUESS (confidence: low) (constructs global via base ctor with tag 0x65, installs vtable, registers atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001c510, 58 bytes.
#include "static_init_scope_crt.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void RegisterBGSImpactDataSetFactory();  // 141749d50
extern "C" const char DAT_1418315f0[];
extern "C" void* DAT_14207e250;

extern "C" void sub_14001c510() {
  try { IFormFactory_RegisterFormFactory(0x65, &DAT_14207e250); } catch (...) { throw; }
  DAT_14207e250 = (void*)DAT_1418315f0;
  crt_atexit(RegisterBGSImpactDataSetFactory);
}
