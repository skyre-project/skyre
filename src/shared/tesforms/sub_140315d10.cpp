// name: ConcreteFormFactory<BGSAcousticSpace,16>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSAcousticSpace,16> -> IFormFactory into its object in this order (RTTI))
// Form-factory ctor: ConcreteFormFactory<BGSAcousticSpace,16> vtable, call sub_1401e2e40(16), then IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_14182c450[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_140315d10(void** factory /* src: GUESS (medium) */) {
    try {
        // first vtable: ConcreteFormFactory<BGSAcousticSpace,16>
        *factory = ConcreteFormFactory_BGSAcousticSpace_16_vftable;
        // base init (known as TESForm::ClearFormFactoryEntry), registers slot 0x10
        IFormFactory_UnregisterFormFactory(0x10);
    } catch (...) {
        throw;
    }
    // final vtable: IFormFactory
    *factory = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
