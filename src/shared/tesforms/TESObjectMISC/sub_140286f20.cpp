// name: ConcreteFormFactory<TESObjectMISC,32>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectMISC,32> -> IFormFactory into its object in this order (RTTI))
// sub_140286f20: ConcreteFormFactory<TESObjectMISC,32> ctor (vptr set, base init, vptr to IFormFactory)
#include "global_names.h"  // global names
extern "C" char DAT_141818618[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_140286f20(void** self) {
    *self = ConcreteFormFactory_TESObjectMISC_32_vftable;
    try {
        IFormFactory_UnregisterFormFactory(0x20);
    } catch (...) {
        throw;
    }
    *self = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
