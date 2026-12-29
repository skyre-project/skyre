#include "global_names.h"
// name: InitStaticFactoryObject  // src: GUESS (confidence: low) (constructs global via factory base ctor with tag 0x5d, installs vtable, registers atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x14001eae0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_14174afd0();
extern "C" const char DAT_1418532b0[];
extern "C" void* DAT_1420992c0;

extern "C" void sub_14001eae0() {
  try { IFormFactory_RegisterFormFactory(0x5d, &g_ConcreteFormFactory_BGSBodyPartData_93); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSBodyPartData_93 = (void*)ConcreteObjectFormFactory_BGSBodyPartData_93_40_0_vftable;
  crt_atexit(sub_14174afd0);
}
