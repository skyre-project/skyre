// name: RegisterTESWaterFormFactory  // src: GUESS (confidence: medium) (installs ConcreteFormFactory<TESWaterForm,84> vtable into global, calls registrar with type 0x54, re)
// sub_141749750: sets off_14207BDA0 to ConcreteFormFactory<TESWaterForm,84> vtable, calls sub_1401e2e40(0x54), restores IFormFactory vtable and returns it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14182a8f0[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207bda0;

extern "C" void **sub_141749750() {
  try {
    g_ConcreteFormFactory_TESWaterForm_84 = (void*)ConcreteFormFactory_TESWaterForm_84_vftable;
    IFormFactory_UnregisterFormFactory(0x54);
    g_ConcreteFormFactory_TESWaterForm_84 = (void*)IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
  } catch (...) {
    throw;
  }
}
