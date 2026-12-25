// name: ConcreteFormFactory<BGSSoundCategory,130>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSSoundCategory,130> -> IFormFactory into its object in this order (RTTI))
// Ctor: ConcreteFormFactory<BGSSoundCategory,130> vptr, sub_1401e2e40(0x82), then IFormFactory vptr.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141834b58[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_140329c20(void** self /* src: GUESS (high) */) {
    try {
        *self = ConcreteFormFactory_BGSSoundCategory_130_vftable;
        IFormFactory_UnregisterFormFactory(0x82);
        *self = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
