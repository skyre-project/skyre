// name: ConcreteFormFactory<BGSHazard,51>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSHazard,51> -> IFormFactory into its object in this order (RTTI))
// sub_1402626c0: ConcreteFormFactory<BGSHazard,51> ctor; sets vtables, calls sub_1401e2e40(0x33).
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_14180cb80[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void** sub_1402626c0(void** self /* src: GUESS (medium) */) {
    try {
        // first vtable is installed before the base-class init call
        *self = ConcreteFormFactory_BGSHazard_51_vftable;
        IFormFactory_UnregisterFormFactory(0x33);
    } catch (...) {
        throw;
    }
    // final vtable replaces the intermediate one
    *self = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
