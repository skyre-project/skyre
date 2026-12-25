// name: GetFormFactoryVTable_Type26  // src: GUESS (confidence: low) (swaps global vtable pointer around sub_1401e2e400x26, returns IFormFactory vtable)
// sub_141747190: swap form-factory vtable global around sub_1401e2e40(0x26); returns IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141819178[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207b150;

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_141747190() {
    try {
        DAT_14207b150 = (void*)ConcreteFormFactory_TESObjectTREE_38_vftable;
        IFormFactory_UnregisterFormFactory(0x26);
    } catch (...) {
        throw;
    }
    DAT_14207b150 = (void*)IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
