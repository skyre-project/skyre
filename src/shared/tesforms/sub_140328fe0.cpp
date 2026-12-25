// name: ConcreteFormFactory<BGSReverbParameters,134>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSReverbParameters,134> -> IFormFactory into its object in this order (RTTI))
// sub_140328fe0: ConcreteFormFactory<BGSReverbParameters,134> ctor; sets vptrs, calls sub_1401e2e40(0x86), returns final vftable.
#include "global_names.h"  // global names
extern "C" char DAT_141834700[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_140328fe0(void** self /* src: GUESS (medium) */) {
    try {
        *self = ConcreteFormFactory_BGSReverbParameters_134_vftable;
        IFormFactory_UnregisterFormFactory(0x86);
        *self = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
