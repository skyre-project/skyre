// name: ConcreteFormFactory<BGSFootstep,110>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSFootstep,110> -> IFormFactory into its object in this order (RTTI))
#include "global_names.h"  // global names
extern "C" char DAT_1418309f8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

// sub_14031ca80: ConcreteFormFactory<BGSFootstep,110> ctor; registers idx 0x6e, rebinds vptr to IFormFactory.
extern "C" void** sub_14031ca80(void** self /* src: GUESS (medium) */) {
    try {
        // initial vptr is set before registration so a throw leaves a valid object
        *self = ConcreteFormFactory_BGSFootstep_110_vftable;
        IFormFactory_UnregisterFormFactory(0x6Eu);
    } catch (...) {
        throw;
    }
    *self = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
