// name: ConcreteFormFactory<TESRegion,58>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESRegion,58> -> IFormFactory into its object in this order (RTTI))
// sub_14024fb80: ConcreteFormFactory<TESRegion,58> ctor; sets vptr, calls sub_1401e2e40(0x3a), resets to IFormFactory vptr.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1418090c8[];
extern "C" char DAT_1417df350[];

namespace {
struct Guard {
    unsigned char pad;
    ~Guard() {}
};
}

extern "C" void** sub_14024fb80(void** self /* src: GUESS (medium) */) {
    Guard g;
    // Concrete vtable installed first; the registration call below runs against it.
    *self = ConcreteFormFactory_TESRegion_58_vftable;
    // Registers form type entry 0x3a (TESRegion) with TESForm::ClearFormFactoryEntry.
    IFormFactory_UnregisterFormFactory(0x3a);
    // Restore the base factory vtable once registration is done.
    *self = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
