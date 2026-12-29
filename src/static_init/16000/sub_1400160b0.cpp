#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSAddonNode_Init  // src: GUESS (confidence: medium) (constructs global via factory base ctor, installs ConcreteObjectFormFactory_BGSAddonNode vtable, queues atexit)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x1400160b0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_141745720();
extern "C" const char DAT_14180a638[];
extern "C" void* DAT_14207a7c8;

extern "C" void sub_1400160b0() {
  try { IFormFactory_RegisterFormFactory(0x5e, &g_ConcreteFormFactory_BGSAddonNode_94); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSAddonNode_94 = (void*)ConcreteObjectFormFactory_BGSAddonNode_94_41_6_vftable;
  crt_atexit(sub_141745720);
}
