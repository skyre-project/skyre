// name: ConcreteFormFactory<TESLevItem,53>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESLevItem,53> -> IFormFactory into its object in this order (RTTI))
// sub_1402721e0: ConcreteFormFactory<TESLevItem,53> ctor-style vtable setup; calls sub_1401e2e40(0x35), returns IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_141812dd8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_1402721e0(void** formFactory /* src: GUESS (low) */) {
    try {
        *formFactory = ConcreteFormFactory_TESLevItem_53_vftable;
        IFormFactory_UnregisterFormFactory(0x35);
        *formFactory = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
