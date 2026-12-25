// name: RegisterTESObjectLANDFormFactory  // src: GUESS (confidence: medium) (swaps global factory vtable to ConcreteFormFactory<TESObjectLAND,72>, calls registration with 0x48, )
// sub_1417486e0: set off_14207B850 to ConcreteFormFactory<TESObjectLAND,72> vtable, call factory init(0x48), reset to IFormFactory vtable and return it.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14181fe98[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207b850;

extern "C" void **sub_1417486e0() {
    try {
        DAT_14207b850 = (void*)ConcreteFormFactory_TESObjectLAND_72_vftable;
        IFormFactory_UnregisterFormFactory(0x48);
        DAT_14207b850 = (void*)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
