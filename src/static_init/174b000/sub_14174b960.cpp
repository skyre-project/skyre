// name: InitTESFactionFormFactory  // src: GUESS (confidence: medium) (swaps the global factory vtable to ConcreteFormFactory<TESFaction>, registers index 11, restores the)
// sub_14174b960: installs ConcreteFormFactory<TESFaction,11> vtable into global, registers idx 11, restores IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14209c638;
extern "C" char DAT_14185bab0[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_14174b960() {
    try {
        DAT_14209c638 = ConcreteFormFactory_TESFaction_11_vftable;
        IFormFactory_UnregisterFormFactory(0xB);
        DAT_14209c638 = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
