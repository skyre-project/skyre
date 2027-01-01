// name: ConcreteFormFactory<BGSLensFlare,135>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSLensFlare,135> -> IFormFactory into its object in this order (RTTI))
// sub_140262fc0: ConcreteFormFactory<BGSLensFlare,135> ctor; sets vptr, calls sub_1401e2e40(0x87), resets vptr to IFormFactory.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14180d1c0[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_140262fc0(void** self) noexcept {
    try {
        // vptr points at the concrete factory vtable while the base ctor runs, then reverts to IFormFactory.
        self[0] = ConcreteFormFactory_BGSLensFlare_135_vftable;
        IFormFactory_UnregisterFormFactory(0x87);
        self[0] = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
