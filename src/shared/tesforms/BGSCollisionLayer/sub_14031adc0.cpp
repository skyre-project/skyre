// name: ConcreteFormFactory<BGSCollisionLayer,132>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSCollisionLayer,132> -> IFormFactory into its object in this order (RTTI))
// Form factory ctor: ConcreteFormFactory<BGSCollisionLayer,132> vptr, register(0x84), IFormFactory vptr; returns IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14182d630[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_14031adc0(void** self) {
    try {
        // Factory vtable first, so the registration call sees a valid object.
        *self = ConcreteFormFactory_BGSCollisionLayer_132_vftable;
        IFormFactory_UnregisterFormFactory(0x84);
        // Final vptr is the IFormFactory vtable, which is also the return value.
        *self = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
