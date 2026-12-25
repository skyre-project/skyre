// name: RegisterTESLevItemFormFactory  // src: GUESS (confidence: medium) (installs ConcreteFormFactory<TESLevItem> vtable, calls init with type 0x35, restores IFormFactory vt)
// sub_1417461f0: install ConcreteFormFactory<TESLevItem,53> vtable in global, call init(0x35), restore IFormFactory vtable and return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141812dd8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207acf8;

extern "C" void** sub_1417461f0() {
    try {
        DAT_14207acf8 = (void*)ConcreteFormFactory_TESLevItem_53_vftable;
        IFormFactory_UnregisterFormFactory(0x35);
        DAT_14207acf8 = (void*)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
