// name: ConcreteFormFactory<TESFurniture,40>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESFurniture,40> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<TESFurniture,40> ctor: set vptr, call sub_1401e2e40(0x28), reset vptr to IFormFactory.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1418114f0[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_14026fe00(void** self) noexcept {
    try {
        *self = ConcreteFormFactory_TESFurniture_40_vftable;
        IFormFactory_UnregisterFormFactory(0x28);
        *self = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
