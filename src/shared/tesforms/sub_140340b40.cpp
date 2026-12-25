// name: ConcreteFormFactory<TESGlobal,9>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESGlobal,9> -> IFormFactory into its object in this order (RTTI))
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141839ed8[];
extern "C" char DAT_1417df350[];

// Ctor: sets ConcreteFormFactory<TESGlobal,9> vtable, calls sub_1401e2e40(9), then sets IFormFactory vtable.
extern "C" void** sub_140340b40(void** self /* src: GUESS (medium) */) {
    *self = ConcreteFormFactory_TESGlobal_9_vftable;
    try {
        IFormFactory_UnregisterFormFactory(9);
    } catch (...) {
        throw;
    }
    *self = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
