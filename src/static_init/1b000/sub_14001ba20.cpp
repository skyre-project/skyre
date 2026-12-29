// name: TESObjectREFRFactory_Init  // src: GUESS (confidence: medium) (constructs DAT_14207bb98 via factory base ctor; atexit callee sets TESObjectREFRFactory vtable)
// Static-initializer thunk (no-vtable form): constructs a global in place via sub_1401e2de0(tag, &global),
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001ba20, 44 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void InitTESObjectREFRFactory();  // 141749510
extern "C" void* DAT_14207bb98;

extern "C" void sub_14001ba20() {
  try { IFormFactory_RegisterFormFactory(0x3d, &g_TESObjectREFRFactory); } catch (...) { throw; }
  crt_atexit(InitTESObjectREFRFactory);
}
