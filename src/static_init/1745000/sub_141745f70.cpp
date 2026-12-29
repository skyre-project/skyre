// name: RegisterFormFactory_TESEffectShader  // src: GUESS (confidence: medium) (installs ConcreteFormFactory<TESEffectShader,85> vtable into global, calls registrar with type 0x55,)
// Sets off_14207ABF8 to ConcreteFormFactory<TESEffectShader,85> vtable, calls sub_1401e2e40(0x55), resets to IFormFactory vtable and returns it.
#include "global_names.h"  // global names
extern "C" void* DAT_14207abf8;
extern "C" char DAT_1418107f0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_141745f70() {
  try {
    g_ConcreteFormFactory_TESEffectShader_85 = ConcreteFormFactory_TESEffectShader_85_vftable;
    IFormFactory_UnregisterFormFactory(0x55);
    g_ConcreteFormFactory_TESEffectShader_85 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
