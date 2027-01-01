// name: ConcreteFormFactory<BGSIdleMarker,47>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSIdleMarker,47> -> IFormFactory into its object in this order (RTTI))
// sub_140391ab0: ConcreteFormFactory<BGSIdleMarker,47> ctor -- set vptr, register type 0x2F, reset vptr to IFormFactory
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141855700[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_140391ab0(void** self /* src: GUESS (high) */) noexcept {
    try {
        // first vptr is the concrete factory table, set before registering the type
        *self = ConcreteFormFactory_BGSIdleMarker_47_vftable;
        IFormFactory_UnregisterFormFactory(0x2Fu);
        // reset to the base IFormFactory table
        *self = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
