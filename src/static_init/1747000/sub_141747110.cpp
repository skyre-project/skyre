// name: RegisterTESObjectMISCFactory  // src: GUESS (confidence: medium) (installs TESObjectMISC factory vtable for type 0x20, calls registration routine with 0x20, returns I)
// sub_141747110: set off_14207B130 to ConcreteFormFactory<TESObjectMISC,32> vtable, call sub_1401e2e40(0x20), switch to IFormFactory vtable, return it.
#include "global_names.h"  // global names
extern "C" void* DAT_14207b130;
extern "C" char DAT_141818618[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_141747110() {
    DAT_14207b130 = ConcreteFormFactory_TESObjectMISC_32_vftable;
    try {
        IFormFactory_UnregisterFormFactory(0x20);
    } catch (...) {
        throw;
    }
    DAT_14207b130 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
