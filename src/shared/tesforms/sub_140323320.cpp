// name: ConcreteFormFactory<BGSMenuIcon,8>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSMenuIcon,8> -> IFormFactory into its object in this order (RTTI))
// sub_140323320: ConcreteFormFactory<BGSMenuIcon,8> ctor thunk; sets vptr, calls sub_1401e2e40(8), resets vptr to IFormFactory.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141832ba0[];
extern "C" char DAT_1417df350[];

// Constructor thunk: vptr is set to the concrete factory table, then reset to the base table after the call.
extern "C" void** sub_140323320(void** self /* src: GUESS (medium) */) noexcept {
    try {
        *self = ConcreteFormFactory_BGSMenuIcon_8_vftable;
        IFormFactory_UnregisterFormFactory(8);
        *self = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
