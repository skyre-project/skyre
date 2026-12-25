// name: ConcreteFormFactory<BGSTalkingActivator,25>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSTalkingActivator,25> -> IFormFactory into its object in this order (RTTI))
// sub_140267570: form factory ctor for BGSTalkingActivator (idx 25); sets vptr, registers, resets vptr to IFormFactory
#include "global_names.h"  // global names
extern "C" char DAT_14180f2a0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_140267570(void** self /* src: GUESS (high) */) {
    try {
        *self = ConcreteFormFactory_BGSTalkingActivator_25_vftable;
        IFormFactory_UnregisterFormFactory(0x19);
    } catch (...) {
        throw;
    }
    // vptr is reset to the IFormFactory table after registration
    *self = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
