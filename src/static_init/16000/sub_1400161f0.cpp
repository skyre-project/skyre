#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSExplosion_Init  // src: GUESS (confidence: medium) (constructs ConcreteFormFactory<BGSExplosion,87> global via 0x57 tag, then atexit; vtable label names BGSExplos)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x1400161f0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BGSExplosion_RegisterFactory();  // 141745860
extern "C" const char DAT_14180c638[];
extern "C" void* DAT_14207a818;

extern "C" void sub_1400161f0() {
  try { IFormFactory_RegisterFormFactory(0x57, &g_ConcreteFormFactory_BGSExplosion_87); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSExplosion_87 = (void*)ConcreteObjectFormFactory_BGSExplosion_87_34_6_vftable;
  crt_atexit(BGSExplosion_RegisterFactory);
}
