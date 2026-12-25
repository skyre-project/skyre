// name: ConcreteFormFactory<TESWaterForm,84>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESWaterForm,84> -> IFormFactory into its object in this order (RTTI))
// Constructs ConcreteFormFactory<TESWaterForm,84> in place; returns IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14182a8f0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_140307890(void** factory /* src: GUESS (medium) */) {
    try {
        *factory = ConcreteFormFactory_TESWaterForm_84_vftable;
        // TESForm::ClearFormFactoryEntry for form type 0x54 (84)
        IFormFactory_UnregisterFormFactory(0x54);
        *factory = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
