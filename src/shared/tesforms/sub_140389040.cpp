// name: ConcreteFormFactory<BGSAction,6>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSAction,6> -> IFormFactory into its object in this order (RTTI))
// sub_140389040: ConcreteFormFactory<BGSAction,6> init; sets vptr, calls sub_1401e2e40(6), then sets IFormFactory vptr.
#include "global_names.h"  // global names
extern "C" char DAT_141852918[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_140389040(void** self /* src: GUESS (high) */) {
    *self = ConcreteFormFactory_BGSAction_6_vftable;
    try {
        IFormFactory_UnregisterFormFactory(6);
    } catch (...) {
        throw;
    }
    *self = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
