// name: ConcreteFormFactory<BGSDebris,88>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSDebris,88> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<BGSDebris,88> ctor: set vptr, call sub_1401e2e40(0x58), reset vptr to IFormFactory.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14180bfe8[];
extern "C" char DAT_1417df350[];

extern "C" void* sub_14025ff20(void** factory /* src: GUESS (medium) */) {
    *factory = ConcreteFormFactory_BGSDebris_88_vftable;
    try {
        IFormFactory_UnregisterFormFactory(0x58);
    } catch (...) {
        throw;
    }
    *factory = IFormFactory_vftable;
    return IFormFactory_vftable;
}
