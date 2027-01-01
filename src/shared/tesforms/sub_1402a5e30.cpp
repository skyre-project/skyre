// name: ConcreteFormFactory<TESClimate,55>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESClimate,55> -> IFormFactory into its object in this order (RTTI))
// sub_1402a5e30: ConcreteFormFactory<TESClimate,55> ctor (vptr set, register call 0x37, vptr to IFormFactory)
#include "global_names.h"  // global names
extern "C" char DAT_14181ee58[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_1402a5e30(void** self /* src: GUESS (medium) (object whose first qword receives the vptr) */) noexcept {
    try {
        // first vptr is the concrete factory table; registration happens before the final vptr swap
        *self = ConcreteFormFactory_TESClimate_55_vftable;
        IFormFactory_UnregisterFormFactory(0x37);
        *self = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
