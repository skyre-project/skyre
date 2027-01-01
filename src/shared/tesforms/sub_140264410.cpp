// name: ConcreteFormFactory<BGSMovableStatic,36>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSMovableStatic,36> -> IFormFactory into its object in this order (RTTI))
// sub_140264410: ConcreteFormFactory<BGSMovableStatic,36> ctor (vptr set, base init call, vptr reset to IFormFactory)
#include "global_names.h"  // global names
extern "C" char DAT_14180db98[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx /* src: GUESS (medium) */);  // 1401e2e40

extern "C" void** sub_140264410(void** self /* src: GUESS (high) */) noexcept {
    try {
        // vptr is first set to the concrete factory table, then reset to the interface table after base init
        *self = ConcreteFormFactory_BGSMovableStatic_36_vftable;
        IFormFactory_UnregisterFormFactory(0x24);
        *self = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
