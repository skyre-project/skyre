// name: ConcreteFormFactory<TESAmmo,42>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESAmmo,42> -> IFormFactory into its object in this order (RTTI))
// sub_1402693c0: ConcreteFormFactory<TESAmmo,42> ctor - set vptr, register form type 42, rebase vptr to IFormFactory
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14180f8c8[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_1402693c0(void** self /* src: GUESS (high) */) {
    try {
        // first vptr: factory vtable, set before registering the form type
        *self = ConcreteFormFactory_TESAmmo_42_vftable;
        IFormFactory_UnregisterFormFactory(0x2A);
        // final vptr: rebased to IFormFactory
        *self = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
