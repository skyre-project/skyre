#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSOutfit_Init  // src: GUESS (confidence: medium) (vtable label names BGSOutfit factory; constructs DAT_14207a898 then registers atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x1400164c0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void ConcreteFormFactory_dtor_45a70();  // 141745a70
extern "C" const char DAT_14180e0e8[];
extern "C" void* DAT_14207a898;

extern "C" void sub_1400164c0() {
  try { IFormFactory_RegisterFormFactory(0x7c, &g_ConcreteFormFactory_BGSOutfit_124); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSOutfit_124 = (void*)ConcreteObjectFormFactory_BGSOutfit_124_83_1_vftable;
  crt_atexit(ConcreteFormFactory_dtor_45a70);
}
