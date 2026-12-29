#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSAssociationType_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_BGSAssociationType vtable into DAT_142099280; registers atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001eaa0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void ConcreteFormFactory_dtor_4af90();  // 14174af90
extern "C" const char DAT_141852d30[];
extern "C" void* DAT_142099280;

extern "C" void sub_14001eaa0() {
  try { IFormFactory_RegisterFormFactory(0x7b, &g_ConcreteFormFactory_BGSAssociationType_123); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSAssociationType_123 = (void*)ConcreteObjectFormFactory_BGSAssociationType_123_82_5_vftable;
  crt_atexit(ConcreteFormFactory_dtor_4af90);
}
