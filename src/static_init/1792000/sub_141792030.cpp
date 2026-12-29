// name: TempEffectFactory_StaticInit  // src: GUESS (confidence: medium) (swaps a factory global around sub_1404a97c00xB, returns the ITempEffectFactory vtable, in a static_i)
// Sets the temp-effect factory global around sub_1404a97c0(0xB) and returns the ITempEffectFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void ITempEffectFactory_UnregisterFactory(unsigned char) throw(...);  // 1404a97c0
extern "C" char DAT_1418fbc68[];
extern "C" char DAT_1418d6780[];
extern "C" void* DAT_1420b49e0;

#include "static_temp_effect_factory.h"

extern "C" void sub_141792030() {
    StaticTempEffectFactory<0xb>* factory = (StaticTempEffectFactory<0xb>*)&g_ConcreteTempEffectFactory_SummonPlacementEffect_11;
    factory->vtbl = ConcreteTempEffectFactory_SummonPlacementEffect_11_vftable;
    factory->~StaticTempEffectFactory();
}
