// name: ConcreteFormFactory<BGSExplosion,87>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSExplosion,87> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<BGSExplosion,87> ctor: set concrete vtable, register idx 0x57, reset to IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14180c5f8[];
extern "C" char DAT_1417df350[];

extern "C" void** __fastcall sub_1402615c0(void** self /* src: GUESS (high) */) {
    try {
        // concrete vtable is live only while the factory is registered
        *self = ConcreteFormFactory_BGSExplosion_87_vftable;
        IFormFactory_UnregisterFormFactory(0x57);
        *self = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
