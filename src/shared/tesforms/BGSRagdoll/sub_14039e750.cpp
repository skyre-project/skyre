// name: ConcreteFormFactory<BGSRagdoll,106>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSRagdoll,106> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<BGSRagdoll,106> ctor: set vtable, register type 0x6a, set IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_141857c18[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14039e750(void** formFactory /* src: GUESS (medium) */) {
    try {
        *formFactory = ConcreteFormFactory_BGSRagdoll_106_vftable;
        // register form type 0x6a (106) with the form factory table
        IFormFactory_UnregisterFormFactory(0x6a);
        *formFactory = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
