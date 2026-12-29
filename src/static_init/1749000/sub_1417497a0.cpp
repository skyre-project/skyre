// name: IFormFactory_RegisterFactory_0x36  // src: GUESS (confidence: low) (swaps a global factory vtable around a registration call with index 0x36, then returns the IFormFact)
// sub_1417497a0: set factory vtable global, call sub_1401e2e40(0x36), reset to IFormFactory vtable, return it.
#include "global_names.h"  // global names
extern "C" void* DAT_14207bdb0;
extern "C" char DAT_14182aeb8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_1417497a0() {
    try {
        g_ConcreteFormFactory_TESWeather_54 = ConcreteFormFactory_TESWeather_54_vftable;
        IFormFactory_UnregisterFormFactory(0x36);
        g_ConcreteFormFactory_TESWeather_54 = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
