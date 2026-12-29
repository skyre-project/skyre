// name: RegisterTempEffectFactory  // src: GUESS (confidence: medium) (temporarily swaps global vtable to ConcreteTempEffectFactory, calls registration with 10, restores I)
// sub_141791fe0: swaps off_1420B49D8 to a ConcreteTempEffectFactory vtable, calls sub_1404a97c0(10), restores ITempEffectFactory vtable, returns it.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b49d8;
extern "C" char DAT_1418fb118[];
extern "C" char DAT_1418d6780[];
extern "C" void ITempEffectFactory_UnregisterFactory(unsigned char);  // 1404a97c0

extern "C" void** sub_141791fe0() {
  try {
    g_ConcreteTempEffectFactory_ShaderReferenceEffect_10 = ConcreteTempEffectFactory_ShaderReferenceEffect_10_vftable;
    ITempEffectFactory_UnregisterFactory(10);
    g_ConcreteTempEffectFactory_ShaderReferenceEffect_10 = ITempEffectFactory_vftable;
    return (void**)ITempEffectFactory_vftable;
  } catch (...) {
    throw;
  }
}
