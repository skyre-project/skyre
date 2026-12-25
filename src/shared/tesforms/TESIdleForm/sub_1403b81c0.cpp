// name: ConcreteFormFactory<TESIdleForm,78>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESIdleForm,78> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<TESIdleForm,78> ctor: set vtable, call sub_1401e2e40(0x4E), reset to IFormFactory vtable, return it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40: TESForm::ClearFormFactoryEntry
extern "C" char DAT_14185c1a0[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_1403b81c0(void** factory /* src: GUESS (high) */) {
    try {
        *factory = ConcreteFormFactory_TESIdleForm_78_vftable;
        IFormFactory_UnregisterFormFactory(0x4E);
        *factory = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
