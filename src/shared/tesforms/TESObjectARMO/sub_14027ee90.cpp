// name: ConcreteFormFactory<TESObjectARMO,26>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectARMO,26> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<TESObjectARMO,26> ctor: set vptr, register idx 26, reset vptr to IFormFactory.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141816018[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void** sub_14027ee90(void** self /* src: GUESS (medium) factory object whose first qword is the vptr */) {
    try {
        *self = ConcreteFormFactory_TESObjectARMO_26_vftable;
        IFormFactory_UnregisterFormFactory(0x1A);
        *self = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
