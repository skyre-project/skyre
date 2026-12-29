// name: StaticInit_TESAmmo_FormFactory  // src: GUESS (confidence: medium) (swaps factory vtable global, calls registration with idx 0x2A, restores; static-init thunk)
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14207a968;
extern "C" char DAT_14180f8c8[];
extern "C" char DAT_1417df350[];

// Static-init thunk: swap form-factory vtable global around registration of TESAmmo (idx 0x2A).
extern "C" void** sub_141745e00() {
    try {
        g_ConcreteFormFactory_TESAmmo_42 = (void*)ConcreteFormFactory_TESAmmo_42_vftable;
        IFormFactory_UnregisterFormFactory(0x2A);
        g_ConcreteFormFactory_TESAmmo_42 = (void*)IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
