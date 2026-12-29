#include "global_names.h"
// name: StaticInit_ConstructGlobal_Tag66  // src: GUESS (confidence: low) (constructs global via factory ctor with tag 0x66, sets vtable, registers dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140017760, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void InitTESObjectARMAFormFactory();  // 1417467b0
extern "C" const char DAT_141815a80[];
extern "C" void* DAT_14207af48;

extern "C" void sub_140017760() {
  try { IFormFactory_RegisterFormFactory(0x66, &g_ConcreteFormFactory_TESObjectARMA_102); } catch (...) { throw; }
  g_ConcreteFormFactory_TESObjectARMA_102 = (void*)ConcreteObjectFormFactory_TESObjectARMA_102_57_1_vftable;
  crt_atexit(InitTESObjectARMAFormFactory);
}
