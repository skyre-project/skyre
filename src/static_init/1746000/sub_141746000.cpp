// name: RegisterFormFactory  // src: GUESS (confidence: low) (sets global factory vtable, calls sub_1401e2e40 with form-type 0x28, returns IFormFactory vtable)
// Form factory init thunk: sets the global factory vtable around sub_1401e2e40(0x28), returns IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_141746000_v;

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1418114f0[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207ac70;

extern "C" void** sub_141746000() {
    try {
        g_ConcreteFormFactory_TESFurniture_40 = (void*)ConcreteFormFactory_TESFurniture_40_vftable;
        IFormFactory_UnregisterFormFactory((unsigned char)0x28);
        Opaque_141746000_v* v = (Opaque_141746000_v*)((void*)IFormFactory_vftable);
        g_ConcreteFormFactory_TESFurniture_40 = v;
        return (void**)v;
    } catch (...) {
        throw;
    }
}
