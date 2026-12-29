// name: StaticInit_TESObjectARMO  // src: GUESS (confidence: medium) (installs vtable into global, calls registration with idx 0x1a, returns second vtable; static_init fo)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141816018[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207b048;

// Form-factory vtable install thunk for TESObjectARMO (idx 0x1a).
extern "C" void** sub_1417469e0() {
    try {
        g_ConcreteFormFactory_TESObjectARMO_26 = (void*)ConcreteFormFactory_TESObjectARMO_26_vftable;
        IFormFactory_UnregisterFormFactory(0x1a);
        g_ConcreteFormFactory_TESObjectARMO_26 = (void*)IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
