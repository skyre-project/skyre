// name: ConcreteTempEffectFactory<BSTerrainEffect,0>::~ConcreteTempEffectFactory  // src: EXE (stores the vtables ConcreteTempEffectFactory<BSTerrainEffect,0> -> ITempEffectFactory into its object in this order (RTTI))
// sub_1404b8590: ConcreteTempEffectFactory<BSTerrainEffect,0> ctor; sets vptr, calls base init(0), resets vptr to ITempEffectFactory.
#include "global_names.h"  // global names
extern "C" void* ITempEffectFactory_UnregisterFactory(unsigned char);  // 1404a97c0
extern "C" char DAT_1418d8468[];
extern "C" char DAT_1418d6780[];

extern "C" void** sub_1404b8590(void** factory /* src: GUESS (medium) */) noexcept {
    try {
        *factory = ConcreteTempEffectFactory_BSTerrainEffect_0_vftable;
        ITempEffectFactory_UnregisterFactory(0);
        *factory = ITempEffectFactory_vftable;
        return (void**)ITempEffectFactory_vftable;
    } catch (...) {
        throw;
    }
}
