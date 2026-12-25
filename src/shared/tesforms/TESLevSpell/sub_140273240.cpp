// name: ConcreteFormFactory<TESLevSpell,82>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESLevSpell,82> -> IFormFactory into its object in this order (RTTI))
#include "global_names.h"  // global names
extern "C" char DAT_141813300[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

// ConcreteFormFactory<TESLevSpell,82> ctor: set vptr, call sub_1401e2e40(0x52), reset vptr to IFormFactory.
extern "C" void* sub_140273240(void** self) {
    try {
        self[0] = ConcreteFormFactory_TESLevSpell_82_vftable;
        IFormFactory_UnregisterFormFactory(0x52);
        self[0] = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return IFormFactory_vftable;
}
