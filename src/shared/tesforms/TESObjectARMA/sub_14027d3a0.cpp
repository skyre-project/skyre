// name: ConcreteFormFactory<TESObjectARMA,102>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectARMA,102> -> IFormFactory into its object in this order (RTTI))
// sub_14027d3a0: ConcreteFormFactory<TESObjectARMA,102> ctor (vptr set, sub_1401e2e40(0x66), vptr to IFormFactory)
#include "global_names.h"  // global names

// Opaque_14027d3a0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027d3a0_self;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141815a40[];
extern "C" char DAT_1417df350[];

extern "C" void* sub_14027d3a0(void** vptrSlot /* src: GUESS (medium) (writes vtable pointer at object start) */) {
    try {
        *vptrSlot = ConcreteFormFactory_TESObjectARMA_102_vftable;
        IFormFactory_UnregisterFormFactory(0x66);  // TESForm::ClearFormFactoryEntry for form type 102
        *vptrSlot = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return IFormFactory_vftable;
}
