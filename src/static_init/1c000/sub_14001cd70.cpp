// name: StaticInit_ConstructGlobal_0x82  // src: GUESS (confidence: medium) (constructs global via base ctor with tag 0x82, sets vtable, registers dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001cd70, 58 bytes.
#include "static_init_scope_crt.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void sub_14174a190();
extern "C" const char DAT_141834b98[];
extern "C" void* DAT_14207e3b8;

extern "C" void sub_14001cd70() {
  try { IFormFactory_RegisterFormFactory(0x82, &DAT_14207e3b8); } catch (...) { throw; }
  DAT_14207e3b8 = (void*)DAT_141834b98;
  crt_atexit(sub_14174a190);
}
