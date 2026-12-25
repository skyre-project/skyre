// name: ConcreteFormFactory<BGSDialogueBranch,115>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSDialogueBranch,115> -> IFormFactory into its object in this order (RTTI))
// sub_14038cf20: ConcreteFormFactory<BGSDialogueBranch,115> ctor (vptr install, registers idx 0x73)
#include "global_names.h"  // global names
extern "C" char DAT_141853988[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14038cf20(void** self) {
    try {
        // first vptr is installed before registration; the final vptr is set after it
        *self = ConcreteFormFactory_BGSDialogueBranch_115_vftable;
        IFormFactory_UnregisterFormFactory(0x73);
        *self = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
