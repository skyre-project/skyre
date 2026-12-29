#include "global_names.h"
// name: StaticInit_ConstructGlobal_14207AF20  // src: GUESS (confidence: low) (constructs global in place with tag 0x53, sets vtable, registers dtor via atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140017680, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void RegisterConcreteFormFactory_TESObjectANIO();  // 141746710
extern "C" const char DAT_141815568[];
extern "C" void* DAT_14207af20;

extern "C" void sub_140017680() {
  try { IFormFactory_RegisterFormFactory(0x53, &g_ConcreteFormFactory_TESObjectANIO_83); } catch (...) { throw; }
  g_ConcreteFormFactory_TESObjectANIO_83 = (void*)ConcreteObjectFormFactory_TESObjectANIO_83_28_4_vftable;
  crt_atexit(RegisterConcreteFormFactory_TESObjectANIO);
}
