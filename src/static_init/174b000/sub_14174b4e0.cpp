// name: BGSRagdoll::GetFormFactory  // src: GUESS (confidence: medium) (registers form-type index 0x6a, sets a global factory slot, returns the IFormFactory vtable)
// sub_14174b4e0: form-factory static init for BGSRagdoll (idx 0x6a), then return IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141857c18[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14209a2e8;

extern "C" void** sub_14174b4e0() {
    try {
        DAT_14209a2e8 = (void*)ConcreteFormFactory_BGSRagdoll_106_vftable;
        IFormFactory_UnregisterFormFactory(0x6a);
        DAT_14209a2e8 = (void*)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
