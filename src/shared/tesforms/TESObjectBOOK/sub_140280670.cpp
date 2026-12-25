// name: ConcreteFormFactory<TESObjectBOOK,27>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectBOOK,27> -> IFormFactory into its object in this order (RTTI))
// sub_140280670: ConcreteFormFactory<TESObjectBOOK,27> ctor; sets vtable, calls registry, rebinds to IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141816a60[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_140280670(void** factory /* src: GUESS (medium) */) {
    try {
        // first vtable: the concrete factory
        *factory = ConcreteFormFactory_TESObjectBOOK_27_vftable;
        // register type index 0x1B (TESObjectBOOK) with the form factory registry
        IFormFactory_UnregisterFormFactory(0x1Bu);
        // rebind to the IFormFactory vtable
        *factory = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
