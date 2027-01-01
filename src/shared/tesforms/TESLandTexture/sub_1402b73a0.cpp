// name: ConcreteFormFactory<TESLandTexture,20>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESLandTexture,20> -> IFormFactory into its object in this order (RTTI))
// sub_1402b73a0: ConcreteFormFactory<TESLandTexture,20> ctor; sets vptr, calls registration, resets vptr to IFormFactory.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141820e78[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_1402b73a0(void** formFactory /* src: GUESS (medium) */) noexcept {
    try {
        *formFactory = ConcreteFormFactory_TESLandTexture_20_vftable;
        IFormFactory_UnregisterFormFactory(0x14);
        *formFactory = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
