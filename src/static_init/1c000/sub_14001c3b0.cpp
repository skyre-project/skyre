// name: ConcreteObjectFormFactory_BGSColorForm_Init  // src: GUESS (confidence: medium) (static init sets off_14207BF30 to BGSColorForm133 factory vtable, then atexit on dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001c3b0, 58 bytes.
#include "static_init_scope_crt.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void BGSColorForm_InitFormFactory();  // 141749b70
extern "C" const char DAT_14182db60[];
extern "C" void* DAT_14207bf30;

extern "C" void sub_14001c3b0() {
  try { IFormFactory_RegisterFormFactory(0x85, &DAT_14207bf30); } catch (...) { throw; }
  DAT_14207bf30 = (void*)DAT_14182db60;
  crt_atexit(BGSColorForm_InitFormFactory);
}
