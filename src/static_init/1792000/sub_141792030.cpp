// name: TempEffectFactory_StaticInit  // src: GUESS (confidence: medium) (swaps a factory global around sub_1404a97c00xB, returns the ITempEffectFactory vtable, in a static_i)
// Sets the temp-effect factory global around sub_1404a97c0(0xB) and returns the ITempEffectFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void ITempEffectFactory_UnregisterFactory(unsigned char);  // 1404a97c0
extern "C" char DAT_1418fbc68[];
extern "C" char DAT_1418d6780[];
extern "C" void* DAT_1420b49e0;

extern "C" void** sub_141792030() {
  try {
    DAT_1420b49e0 = (void*)ConcreteTempEffectFactory_SummonPlacementEffect_11_vftable;
    ITempEffectFactory_UnregisterFactory(0xb);
    DAT_1420b49e0 = (void*)ITempEffectFactory_vftable;
  } catch (...) {
    throw;
  }
  return (void**)ITempEffectFactory_vftable;
}
