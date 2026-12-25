// name: ConcreteFormFactory<BGSStaticCollection,35>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSStaticCollection,35> -> IFormFactory into its object in this order (RTTI))
#include "global_names.h"  // global names
extern "C" char DAT_14180ed48[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

// ConcreteFormFactory<BGSStaticCollection,35> ctor: set vptr, call sub_1401e2e40(0x23) (TESForm::ClearFormFactoryEntry), reset vptr to IFormFactory
extern "C" void** sub_140266df0(void** self /* src: GUESS (high) */) {
    *self = ConcreteFormFactory_BGSStaticCollection_35_vftable;
    try {
        IFormFactory_UnregisterFormFactory(0x23);
    } catch (...) { throw; }
    *self = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
