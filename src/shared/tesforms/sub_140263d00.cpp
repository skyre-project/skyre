// name: ConcreteFormFactory<BGSVolumetricLighting,137>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSVolumetricLighting,137> -> IFormFactory into its object in this order (RTTI))
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14180d7b8[];
extern "C" char DAT_1417df350[];

// Form factory ctor for BGSVolumetricLighting (137): set vptr, register idx 0x89, reset vptr to IFormFactory.
extern "C" void** sub_140263d00(void** self) noexcept {
    try {
        *self = ConcreteFormFactory_BGSVolumetricLighting_137_vftable;
        IFormFactory_UnregisterFormFactory(0x89);
        *self = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
