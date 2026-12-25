// name: ConcreteFormFactory<TESLevCharacter,44>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESLevCharacter,44> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<TESLevCharacter,44> ctor: set vtable, register idx 0x2C, reset to IFormFactory vtable
#include "global_names.h"  // global names
extern "C" char DAT_1418128b8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_1402718f0(void** self) {
    try {
        self[0] = ConcreteFormFactory_TESLevCharacter_44_vftable;
        IFormFactory_UnregisterFormFactory(0x2Cu);
        self[0] = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
