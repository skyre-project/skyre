// name: ConcreteFormFactory<TESObjectWEAP,41>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectWEAP,41> -> IFormFactory into its object in this order (RTTI))
// sub_14028e300: ConcreteFormFactory<TESObjectWEAP,41> ctor/dtor step; resets vptr to IFormFactory and returns its vtable.
#include "global_names.h"  // global names
extern "C" char DAT_1418197c8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14028e300(void** self /* src: GUESS (medium) */) {
    try {
        *self = ConcreteFormFactory_TESObjectWEAP_41_vftable;
        IFormFactory_UnregisterFormFactory(0x29);
        *self = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
