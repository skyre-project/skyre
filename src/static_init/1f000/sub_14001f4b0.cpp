#include "global_names.h"
// name: InitStaticObject_Tag79  // src: GUESS (confidence: medium) (Constructs global DAT_14209a5a0 via factory ctor with tag 0x79, sets vtable, registers dtor with ate)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001f4b0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void ConcreteFormFactory_dtor_4b660();  // 14174b660
extern "C" const char DAT_141858778[];
extern "C" void* DAT_14209a5a0;

extern "C" void sub_14001f4b0() {
  try { IFormFactory_RegisterFormFactory(0x79, &g_ConcreteFormFactory_BGSRelationship_121); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSRelationship_121 = (void*)ConcreteObjectFormFactory_BGSRelationship_121_80_5_vftable;
  crt_atexit(ConcreteFormFactory_dtor_4b660);
}
