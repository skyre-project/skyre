#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSMovementType_Init  // src: GUESS (confidence: medium) (constructs global DAT_14209a2b8, installs vtable ConcreteObjectFormFactory_BGSMovementType_127_91_5_, register)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001efe0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void ConcreteFormFactory_dtor_4b180();  // 14174b180
extern "C" const char DAT_1418561b0[];
extern "C" void* DAT_14209a2b8;

extern "C" void sub_14001efe0() {
  try { IFormFactory_RegisterFormFactory(0x7f, &g_ConcreteFormFactory_BGSMovementType_127); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSMovementType_127 = (void*)ConcreteObjectFormFactory_BGSMovementType_127_91_5_vftable;
  crt_atexit(ConcreteFormFactory_dtor_4b180);
}
