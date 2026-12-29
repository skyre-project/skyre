#include "global_names.h"
// name: ConcreteObjectFormFactory_BGSVolumetricLighting_Init  // src: GUESS (confidence: high) (installs ConcreteObjectFormFactory_BGSVolumetricLighting_137 vtable; atexit queues its dtor)
// Static-initializer thunk (vtable form): constructs a global in place via sub_1401e2de0(tag, &global), installs its vtable,
// then queues its dtor via atexit.  try/catch(...){throw;} reproduces the retail -2 EH frame + NOP.
// VA 0x140016440, 58 bytes.
extern "C" void IFormFactory_RegisterFormFactory(unsigned char tag, void* obj);  // 1401e2de0: factory base ctor
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void InitBGSVolumetricLightingFormFactory();  // 1417459f0
extern "C" const char DAT_14180d7f8[];
extern "C" void* DAT_14207a878;

extern "C" void sub_140016440() {
  try { IFormFactory_RegisterFormFactory(0x89, &g_ConcreteFormFactory_BGSVolumetricLighting_137); } catch (...) { throw; }
  g_ConcreteFormFactory_BGSVolumetricLighting_137 = (void*)ConcreteObjectFormFactory_BGSVolumetricLighting_137_105_6_vftable;
  crt_atexit(InitBGSVolumetricLightingFormFactory);
}
