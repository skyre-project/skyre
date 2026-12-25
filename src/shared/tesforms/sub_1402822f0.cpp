// name: ConcreteFormFactory<TESObjectCONT,28>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectCONT,28> -> IFormFactory into its object in this order (RTTI))
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141817380[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void** sub_1402822f0(void** self) {
    try {
        // vtable is set to the base-class table first, then base init runs before the final vtable is restored
        self[0] = ConcreteFormFactory_TESObjectCONT_28_vftable;
        IFormFactory_UnregisterFormFactory(0x1c);
        self[0] = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
