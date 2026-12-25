// name: ConcreteFormFactory<BGSReferenceEffect,57>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSReferenceEffect,57> -> IFormFactory into its object in this order (RTTI))
// sub_14029ed40: ConcreteFormFactory<BGSReferenceEffect,57> ctor; sets vptrs, calls sub_1401e2e40(0x39), returns IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_14181d6c0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14029ed40(void** factory /* src: GUESS (medium) */) {
    *factory = ConcreteFormFactory_BGSReferenceEffect_57_vftable;
    try {
        IFormFactory_UnregisterFormFactory(0x39);
    } catch (...) {
        throw;
    }
    *factory = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
