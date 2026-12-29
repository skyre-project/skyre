#include "global_names.h"
// name: TESIdleFormFactory_Init  // src: GUESS (confidence: medium) (constructs DAT_14209c668 as ConcreteFormFactory<TESIdleForm,78>; atexit queues its teardown)
// Static-initializer thunk (no-vtable form): constructs a global in place via sub_1401e2de0(tag, &global),
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001faa0, 44 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void TESIdleForm_RegisterFormFactory();  // 14174b9a0
extern "C" void* DAT_14209c668;

extern "C" void sub_14001faa0() {
  try { IFormFactory_RegisterFormFactory(0x4e, &g_ConcreteFormFactory_TESIdleForm_78); } catch (...) { throw; }
  crt_atexit(TESIdleForm_RegisterFormFactory);
}
