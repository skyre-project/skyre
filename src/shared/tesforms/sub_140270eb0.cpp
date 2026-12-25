// name: ConcreteFormFactory<TESKey,45>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESKey,45> -> IFormFactory into its object in this order (RTTI))
// sub_140270eb0: ConcreteFormFactory<TESKey,45> ctor; calls sub_1401e2e40(0x2d), then resets vptr to IFormFactory.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1418121d8[];
extern "C" char DAT_1417df350[];

// Constructor: the vptr is set to the derived table, the base call runs, then it is reset to the base table.
extern "C" void** sub_140270eb0(void** self /* src: GUESS (medium) */) {
    try {
        *self = ConcreteFormFactory_TESKey_45_vftable;
        IFormFactory_UnregisterFormFactory(0x2d);
        *self = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
