// name: ConcreteFormFactory<BGSKeyword,4>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSKeyword,4> -> IFormFactory into its object in this order (RTTI))
// sub_140392110: ConcreteFormFactory<BGSKeyword,4> ctor (vptr store, sub_1401e2e40(4), vptr reset to IFormFactory)
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141855c10[];
extern "C" char DAT_1417df350[];

// self: object whose first qword is the vptr; both stores write vtable addresses
extern "C" void** sub_140392110(void** self /* src: GUESS (medium) */) noexcept {
    try {
        *self = ConcreteFormFactory_BGSKeyword_4_vftable;
        IFormFactory_UnregisterFormFactory(4);
        *self = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
