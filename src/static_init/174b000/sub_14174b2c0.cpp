// name: RegisterFormFactory_0x5C  // src: GUESS (confidence: low) (swaps global factory vtable around a call with 0x5c, returns IFormFactory vtable)
// Form-factory static init: swap global factory vtable around sub_1401e2e40(0x5c), return IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_141856c18[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14209a2d8;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14174b2c0() {
    try {
        DAT_14209a2d8 = (void*)ConcreteFormFactory_BGSPerk_92_vftable;
        IFormFactory_UnregisterFormFactory(0x5c);
        DAT_14209a2d8 = (void*)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
