// name: InitBGSLensFlareFormFactory  // src: GUESS (confidence: medium) (installs BGSLensFlare factory vtable, calls registration with type index 0x87, then returns IFormFac)
// Stores BGSLensFlare form-factory vtable, calls sub_1401e2e40(0x87), then installs and returns IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_14180d1c0[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207a868;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_1417459a0() {
  try {
    g_ConcreteFormFactory_BGSLensFlare_135 = (void*)ConcreteFormFactory_BGSLensFlare_135_vftable;
    IFormFactory_UnregisterFormFactory(0x87);
    g_ConcreteFormFactory_BGSLensFlare_135 = (void*)IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
