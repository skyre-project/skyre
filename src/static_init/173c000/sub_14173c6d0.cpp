// name: InitEffectSettingFormFactory  // src: GUESS (confidence: medium) (installs ConcreteFormFactory<EffectSetting> vtable, calls registration with form type 0x12 EffectSet)
// sub_14173c6d0: installs ConcreteFormFactory<EffectSetting,18> vtable, calls sub_1401e2e40(0x12), restores IFormFactory vtable, returns it.
#include "global_names.h"  // global names
extern "C" void* DAT_142076638;
extern "C" char DAT_1417e1080[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14173c6d0() {
  try {
    DAT_142076638 = DAT_1417e1080;
    IFormFactory_UnregisterFormFactory(0x12);
    DAT_142076638 = IFormFactory_vftable;
  } catch (...) {
    throw;
  }
  return (void**)IFormFactory_vftable;
}
