// name: ConcreteFormFactory<TESObjectSTAT,34>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectSTAT,34> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<TESObjectSTAT,34> ctor: install concrete vtable, call registrar(0x22), reset to IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_141818cd0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_140287960(void** factory /* src: GUESS (medium) */) noexcept {
    try {
        *factory = ConcreteFormFactory_TESObjectSTAT_34_vftable;
        IFormFactory_UnregisterFormFactory(0x22);
        // Registration is done; revert the object to the base factory vtable.
        *factory = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
