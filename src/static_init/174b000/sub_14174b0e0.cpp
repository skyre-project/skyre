// name: RegisterFormFactory  // src: GUESS (confidence: low) (swaps a global vtable pointer around a registration call with index 0x2F, then returns the IFormFact)
// Swaps the form-factory vtable global around a call to sub_1401e2e40(0x2F); returns the IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void* DAT_14209a230;
extern "C" char DAT_141855700[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14174b0e0() {
    try {
        g_ConcreteFormFactory_BGSIdleMarker_47 = ConcreteFormFactory_BGSIdleMarker_47_vftable;
        IFormFactory_UnregisterFormFactory(0x2F);
        g_ConcreteFormFactory_BGSIdleMarker_47 = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
