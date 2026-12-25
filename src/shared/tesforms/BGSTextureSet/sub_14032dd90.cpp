// name: ConcreteFormFactory<BGSTextureSet,7>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSTextureSet,7> -> IFormFactory into its object in this order (RTTI))
// sub_14032dd90: ConcreteFormFactory<BGSTextureSet,7> ctor; sets vptr, registers idx 7, resets vptr to IFormFactory, returns it.
#include "global_names.h"  // global names
extern "C" char DAT_141835d60[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14032dd90(void** factory /* src: GUESS (medium) */) {
    *factory = ConcreteFormFactory_BGSTextureSet_7_vftable;
    try {
        IFormFactory_UnregisterFormFactory(7);
    } catch (...) {
        throw;
    }
    *factory = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
