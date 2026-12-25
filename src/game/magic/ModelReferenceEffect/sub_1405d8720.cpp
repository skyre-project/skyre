// name: ConcreteTempEffectFactory<ModelReferenceEffect,9>::~ConcreteTempEffectFactory  // src: EXE (stores the vtables ConcreteTempEffectFactory<ModelReferenceEffect,9> -> ITempEffectFactory into its object in this order (RTTI))
// Ctor: ConcreteTempEffectFactory<ModelReferenceEffect,9> -> ITempEffectFactory vptr, returns base vtable address.
#include "global_names.h"  // global names
extern "C" char DAT_1418f9210[];
extern "C" char DAT_1418d6780[];
extern "C" void* ITempEffectFactory_UnregisterFactory(unsigned char);  // 1404a97c0

extern "C" void** sub_1405d8720(void** self /* src: GUESS (high) */) {
    try {
        // first vptr store: ITempEffectFactory, then the base vtable once the sub-call returns
        *self = ConcreteTempEffectFactory_ModelReferenceEffect_9_vftable;
        // sub_1404a97c0 = ConcreteTempEffectFactory_ResetSlot, called with slot 9
        ITempEffectFactory_UnregisterFactory(9);
        *self = ITempEffectFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)ITempEffectFactory_vftable;
}
