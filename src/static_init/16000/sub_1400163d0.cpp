#include "global_names.h"
// name: InitStaticFactoryObject_87  // src: GUESS (confidence: low) (constructs global via factory base ctor with tag 0x87, sets vtable, registers atexit dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x1400163d0, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void InitBGSLensFlareFormFactory();  // 1417459a0
extern "C" const char DAT_14180d200[];
extern "C" void* DAT_14207a868;

extern "C" void sub_1400163d0() {
  try { IFormFactory_RegisterFormFactory(0x87, &g_ConcreteFormFactory_BGSLensFlare_135); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSLensFlare_135 = (void*)ConcreteObjectFormFactory_BGSLensFlare_135_103_6_vftable;
  crt_atexit(InitBGSLensFlareFormFactory);
}
