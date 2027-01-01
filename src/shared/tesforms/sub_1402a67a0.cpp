// name: ConcreteFormFactory<TESImageSpace,89>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESImageSpace,89> -> IFormFactory into its object in this order (RTTI))
// sub_1402a67a0: ConcreteFormFactory<TESImageSpace,89> ctor; sets vptrs, registers type 0x59, returns IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14181f2d8[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_1402a67a0(void** self /* src: GUESS (medium) */) noexcept {
    try {
        *self = ConcreteFormFactory_TESImageSpace_89_vftable;
        // sub_1401e2e40 = TESForm::ClearFormFactoryEntry; registers form type 0x59 for this factory
        IFormFactory_UnregisterFormFactory(0x59);
        *self = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
