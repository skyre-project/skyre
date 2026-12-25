// name: InitFormFactoryVtable  // src: GUESS (confidence: medium) (swaps global vtable pointer around sub_1401e2e400x69, then returns the IFormFactory vtable)
// Swaps the form-factory vtable global around a call to sub_1401e2e40(0x69); returns the IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_141832ff8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207e2f8;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_141749ef0() {
    try {
        DAT_14207e2f8 = ConcreteFormFactory_BGSMessage_105_vftable;
        IFormFactory_UnregisterFormFactory(0x69);
        DAT_14207e2f8 = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
