#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSEquipSlot_Init  // src: GUESS (confidence: medium) (vtable DAT_141854d68 names ConcreteObjectFormFactory_BGSEquipSlot; installed into DAT_14209a210 then atexit-re)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001ee70, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void ConcreteFormFactory_AtExitDestructor();  // 14174b050
extern "C" const char DAT_141854d68[];
extern "C" void* DAT_14209a210;

extern "C" void sub_14001ee70() {
  try { IFormFactory_RegisterFormFactory(0x78, &g_ConcreteFormFactory_BGSEquipSlot_120); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSEquipSlot_120 = (void*)ConcreteObjectFormFactory_BGSEquipSlot_120_81_5_vftable;
  crt_atexit(ConcreteFormFactory_AtExitDestructor);
}
