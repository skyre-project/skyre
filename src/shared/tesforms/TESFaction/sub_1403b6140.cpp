// name: ConcreteFormFactory<TESFaction,11>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESFaction,11> -> IFormFactory into its object in this order (RTTI))
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14185bab0[];
extern "C" char DAT_1417df350[];

// Form-factory ctor: set ConcreteFormFactory<TESFaction,11> vptr, call sub_1401e2e40(11), set IFormFactory vptr.
extern "C" void** sub_1403b6140(void** self /* src: GUESS (medium) */) noexcept {
    try {
        *self = ConcreteFormFactory_TESFaction_11_vftable;
        IFormFactory_UnregisterFormFactory(11);
        *self = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
