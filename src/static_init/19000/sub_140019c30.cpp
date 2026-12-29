#include "global_names.h"
// name: StaticInit_ConstructGlobal_Tag5A  // src: GUESS (confidence: low) (constructs global via factory ctor with tag 0x5a, sets vtable, registers dtor with atexit; class unk)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140019c30, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_141748190();
extern "C" const char DAT_14181f718[];
extern "C" void* DAT_14207b7e8;

extern "C" void sub_140019c30() {
  try { IFormFactory_RegisterFormFactory(0x5a, &g_ConcreteFormFactory_TESImageSpaceModifier_90); } catch (...) { throw; }
  g_ConcreteFormFactory_TESImageSpaceModifier_90 = (void*)ConcreteObjectFormFactory_TESImageSpaceModifier_90_60_6_vftable;
  crt_atexit(sub_141748190);
}
