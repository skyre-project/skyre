#include "global_names.h"
// name: StaticInit_ConstructGlobal_Tag1B  // src: GUESS (confidence: low) (constructs global via factory base ctor with tag 0x1b, sets vtable, registers dtor with atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140017c00, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void StaticInit_RegisterBookFormFactory();  // 141746bd0
extern "C" const char DAT_141816aa0[];
extern "C" void* DAT_14207b058;

extern "C" void sub_140017c00() {
  try { IFormFactory_RegisterFormFactory(0x1b, &g_ConcreteFormFactory_TESObjectBOOK_27); } catch (...) { throw; }
  g_ConcreteFormFactory_TESObjectBOOK_27 = (void*)ConcreteObjectFormFactory_TESObjectBOOK_27_2_1_vftable;
  crt_atexit(StaticInit_RegisterBookFormFactory);
}
