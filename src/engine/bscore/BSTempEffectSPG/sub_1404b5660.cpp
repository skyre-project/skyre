// name: ConcreteTempEffectFactory<BSTempEffectSPG,6>::~ConcreteTempEffectFactory  // src: EXE (stores the vtables ConcreteTempEffectFactory<BSTempEffectSPG,6> -> ITempEffectFactory into its object in this order (RTTI))
// sub_1404b5660: set vptr to ConcreteTempEffectFactory<BSTempEffectSPG,6>, call sub_1404a97c0(6), set vptr to ITempEffectFactory, return its vtable.
#include "global_names.h"  // global names
extern "C" char DAT_1418d7c30[];
extern "C" char DAT_1418d6780[];
extern "C" void* ITempEffectFactory_UnregisterFactory(unsigned char);  // 1404a97c0

extern "C" void** sub_1404b5660(void** self) noexcept {
    try {
        // Concrete vptr is installed first so the base-ctor call sees the derived factory.
        *self = ConcreteTempEffectFactory_BSTempEffectSPG_6_vftable;
        ITempEffectFactory_UnregisterFactory(6);
        // Final vptr is the ITempEffectFactory interface table.
        *self = ITempEffectFactory_vftable;
        return (void**)ITempEffectFactory_vftable;
    } catch (...) {
        throw;
    }
}
