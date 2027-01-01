// name: ConcreteFormFactory<BGSAssociationType,123>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSAssociationType,123> -> IFormFactory into its object in this order (RTTI))
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141852cf0[];
extern "C" char DAT_1417df350[];

// ConcreteFormFactory<BGSAssociationType,123> ctor: set vptr, register idx 0x7b, rebase vptr to IFormFactory.
extern "C" void** sub_1403897c0(void** self /* src: GUESS (high) */) noexcept {
    try {
        *self = ConcreteFormFactory_BGSAssociationType_123_vftable;
        IFormFactory_UnregisterFormFactory(0x7Bu);
        *self = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
