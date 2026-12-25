// name: ConcreteFormFactory<BGSMaterialType,99>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSMaterialType,99> -> IFormFactory into its object in this order (RTTI))
// Ctor: ConcreteFormFactory<BGSMaterialType,99> vtable install, registers idx 0x63, rebinds to IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141832728[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_140322b20(void** factory /* src: GUESS (medium) */) {
    try {
        // first vtable: the concrete factory, installed before registration
        *factory = ConcreteFormFactory_BGSMaterialType_99_vftable;
        IFormFactory_UnregisterFormFactory(0x63);
        // second vtable: rebinds to the IFormFactory base after registration
        *factory = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
