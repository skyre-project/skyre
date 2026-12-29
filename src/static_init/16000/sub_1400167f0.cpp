#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSStaticCollection_Init  // src: GUESS (confidence: medium) (installs ConcreteObjectFormFactory_BGSStaticCollection_35 vtable into global; callee comment names the factory)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x1400167f0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void InitBGSStaticCollectionFactory();  // 141745c90
extern "C" const char DAT_14180ed88[];
extern "C" void* DAT_14207a930;

extern "C" void sub_1400167f0() {
  try { IFormFactory_RegisterFormFactory(0x23, &g_ConcreteFormFactory_BGSStaticCollection_35); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSStaticCollection_35 = (void*)ConcreteObjectFormFactory_BGSStaticCollection_35_69_3_vftable;
  crt_atexit(InitBGSStaticCollectionFactory);
}
