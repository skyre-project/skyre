// name: ConcreteObjectFormFactory_BGSMaterialType_Init  // src: GUESS (confidence: medium) (installs vtable ConcreteObjectFormFactory_BGSMaterialType_99_75_6_ into DAT_14207e2c0, then atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001c5e0, 58 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" void ConcreteFormFactory_dtor_49e20();  // 141749e20
extern "C" const char DAT_141832768[];
extern "C" void* DAT_14207e2c0;

extern "C" void sub_14001c5e0() {
  try { IFormFactory_RegisterFormFactory(0x63, &g_ConcreteFormFactory_BGSMaterialType_99); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSMaterialType_99 = (void*)ConcreteObjectFormFactory_BGSMaterialType_99_75_6_vftable;
  crt_atexit(ConcreteFormFactory_dtor_49e20);
}
