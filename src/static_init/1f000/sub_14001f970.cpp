#include "global_names.h"
// name: ConcreteObjectFormFactory_TESClass_Init  // src: GUESS (confidence: medium) (constructs the global at off_14209C618, installs the ConcreteObjectFormFactory_TESClass_10 vtable, and queues )
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001f970, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void InitTESClassFormFactory();  // 14174b890
extern "C" const char DAT_14185b290[];
extern "C" void* DAT_14209c618;

extern "C" void sub_14001f970() {
  try { IFormFactory_RegisterFormFactory(0xa, &g_ConcreteFormFactory_TESClass_10); } catch (...) { throw; }
  g_ConcreteFormFactory_TESClass_10 = (void*)ConcreteObjectFormFactory_TESClass_10_49_5_vftable;
  crt_atexit(InitTESClassFormFactory);
}
