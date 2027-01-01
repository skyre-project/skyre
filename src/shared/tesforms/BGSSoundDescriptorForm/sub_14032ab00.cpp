// name: ConcreteFormFactory<BGSSoundDescriptorForm,128>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSSoundDescriptorForm,128> -> IFormFactory into its object in this order (RTTI))
// sub_14032ab00: ConcreteFormFactory<BGSSoundDescriptorForm,128> ctor; resets vptr to IFormFactory and returns it.
#include "global_names.h"  // global names
extern "C" char DAT_1418350b8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14032ab00(void** factory /* src: GUESS (medium) */) noexcept {
    try {
        *factory = ConcreteFormFactory_BGSSoundDescriptorForm_128_vftable;
        IFormFactory_UnregisterFormFactory(0x80);
        *factory = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
