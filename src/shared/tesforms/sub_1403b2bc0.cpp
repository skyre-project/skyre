// name: ConcreteFormFactory<TESClass,10>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESClass,10> -> IFormFactory into its object in this order (RTTI))
#include "global_names.h"  // global names
extern "C" char DAT_14185b250[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

// ctor: ConcreteFormFactory<TESClass,10> vptr, sub_1401e2e40(10), then IFormFactory vptr
extern "C" void** sub_1403b2bc0(void** self /* src: GUESS (medium) */) {
    try {
        *self = ConcreteFormFactory_TESClass_10_vftable;
        IFormFactory_UnregisterFormFactory(0xA);
    } catch (...) {
        throw;
    }
    *self = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
