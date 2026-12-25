// name: ConcreteTempEffectFactory<ReferenceEffect,8>::~ConcreteTempEffectFactory  // src: EXE (stores the vtables ConcreteTempEffectFactory<ReferenceEffect,8> -> ITempEffectFactory into its object in this order (RTTI))
// sub_1405dbd50: ConcreteTempEffectFactory<ReferenceEffect,8> ctor (vptr set, sub_1404a97c0(8), vptr swap)
#include "global_names.h"  // global names
extern "C" char DAT_1418fa418[];
extern "C" char DAT_1418d6780[];
extern "C" void* ITempEffectFactory_UnregisterFactory(unsigned char);  // 1404a97c0

namespace {
struct FactoryGuard {
    void** self;
    __forceinline explicit FactoryGuard(void** p) : self(p) {}
    __forceinline ~FactoryGuard() {}
};
}

// Factory object is not a ReferenceEffect, so it stays a plain vptr slot.
extern "C" void** sub_1405dbd50(void** factory /* src: GUESS (medium) */) {
    FactoryGuard guard(factory);  // src: GUESS (low)
    *factory = ConcreteTempEffectFactory_ReferenceEffect_8_vftable;
    ITempEffectFactory_UnregisterFactory(8);
    *factory = ITempEffectFactory_vftable;
    return (void**)ITempEffectFactory_vftable;
}
