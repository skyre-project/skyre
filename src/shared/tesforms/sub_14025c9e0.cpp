// name: ConcreteFormFactory<BGSApparatus,33>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSApparatus,33> -> IFormFactory into its object in this order (RTTI))
// sub_14025c9e0: set vptr to ConcreteFormFactory<BGSApparatus,33>, call sub_1401e2e40(0x21), reset vptr to IFormFactory, return it.
#include "global_names.h"  // global names
extern "C" char DAT_14180ad00[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

// Temporarily installs the BGSApparatus factory vptr, runs the registration call, then restores the IFormFactory vptr.
extern "C" void** sub_14025c9e0(void** formFactory /* src: GUESS (medium) */) {
    try {
        *formFactory = ConcreteFormFactory_BGSApparatus_33_vftable;
        IFormFactory_UnregisterFormFactory(0x21);
        *formFactory = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
