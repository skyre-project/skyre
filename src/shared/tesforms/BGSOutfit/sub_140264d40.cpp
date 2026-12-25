// name: ConcreteFormFactory<BGSOutfit,124>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSOutfit,124> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<BGSOutfit,124> ctor: set vtable, call sub_1401e2e40(0x7C), reset to IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14180e0a8[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_140264d40(void** factory /* src: GUESS (medium) */) {
    try {
        // first write is the BGSOutfit-factory vtable, then the IFormFactory vtable is restored
        *factory = ConcreteFormFactory_BGSOutfit_124_vftable;
        IFormFactory_UnregisterFormFactory(0x7C);
        *factory = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
