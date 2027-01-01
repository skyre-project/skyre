// name: ConcreteFormFactory<BGSMaterialObject,126>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSMaterialObject,126> -> IFormFactory into its object in this order (RTTI))
// sub_140321b70: ConcreteFormFactory<BGSMaterialObject,126> ctor; sets vptr, calls sub_1401e2e40(0x7E), resets vptr to IFormFactory.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141832150[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_140321b70(void** self /* src: GUESS (medium) */) noexcept {
    try {
        *self = ConcreteFormFactory_BGSMaterialObject_126_vftable;
        IFormFactory_UnregisterFormFactory(0x7E);
        *self = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
