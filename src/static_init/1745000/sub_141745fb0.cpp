// name: InitStaticTypeInfo_27  // src: GUESS (confidence: low) (swaps a global vtable-like pointer around one call with constant index 0x27, returns the final table)
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141810f38[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207ac60;

extern "C" void** sub_141745fb0() {
    try {
        DAT_14207ac60 = ConcreteFormFactory_TESFlora_39_vftable;
        IFormFactory_UnregisterFormFactory(0x27);
        DAT_14207ac60 = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
