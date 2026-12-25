// name: ConcreteFormFactory<TESObjectTREE,38>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectTREE,38> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<TESObjectTREE,38>::ctor: set vtable, register idx 0x26, rebind to IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_141819178[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_1402884d0(void** self) {
    try {
        *self = ConcreteFormFactory_TESObjectTREE_38_vftable;
        IFormFactory_UnregisterFormFactory(0x26);
        *self = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
