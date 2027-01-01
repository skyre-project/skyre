// name: ConcreteFormFactory<TESEyes,13>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESEyes,13> -> IFormFactory into its object in this order (RTTI))
// sub_1403b3260: ConcreteFormFactory<TESEyes,13> ctor -- set vptr, call sub_1401e2e40(13), set IFormFactory vptr.
#include "global_names.h"  // global names
extern "C" char DAT_14185b690[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_1403b3260(void** self /* src: GUESS (high) */) noexcept {
    try {
        self[0] = ConcreteFormFactory_TESEyes_13_vftable;
        IFormFactory_UnregisterFormFactory(0xD);
        self[0] = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
