// name: ConcreteFormFactory<TESSoulGem,52>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESSoulGem,52> -> IFormFactory into its object in this order (RTTI))
// Ctor of ConcreteFormFactory<TESSoulGem,52>: set vptr, call sub_1401e2e40(0x34), set IFormFactory vptr.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14181abe8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14028f140(void** self /* src: GUESS (high) */) {
    try {
        *self = ConcreteFormFactory_TESSoulGem_52_vftable;
        IFormFactory_UnregisterFormFactory(0x34);
        *self = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
