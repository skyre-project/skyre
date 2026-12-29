// name: ConcreteFormFactory_BGSCameraPath_Init  // src: GUESS (confidence: high) (constructs DAT_14207be40 via factory ctor sub_1401e2de00x61; atexit dtor sub_1417499b0 names ConcreteFormFacto)
// Static-initializer thunk (no-vtable form): constructs a global in place via sub_1401e2de0(tag, &global),
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001c0b0, 44 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void RegisterBGSCameraPathFormFactory();  // 1417499b0
extern "C" void* DAT_14207be40;

extern "C" void sub_14001c0b0() {
  try { IFormFactory_RegisterFormFactory(0x61, &g_ConcreteFormFactory_BGSCameraPath_97); } catch (...) { throw; }
  crt_atexit(RegisterBGSCameraPathFormFactory);
}
