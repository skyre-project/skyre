// name: ConcreteFormFactory<BGSImpactData,100>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSImpactData,100> -> IFormFactory into its object in this order (RTTI))
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1418311c0[];
extern "C" char DAT_1417df350[];

// ConcreteFormFactory<BGSImpactData,100> ctor: set vtable, call sub_1401e2e40(100), reset to IFormFactory vtable.
extern "C" void** sub_14031df00(void** factory /* src: GUESS (medium) */) {
    *factory = ConcreteFormFactory_BGSImpactData_100_vftable;
    try {
        IFormFactory_UnregisterFormFactory(100);
    } catch (...) {
        throw;
    }
    *factory = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
