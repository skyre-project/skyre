// name: ConcreteFormFactory<TESShout,119>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESShout,119> -> IFormFactory into its object in this order (RTTI))
// sub_140388330: ctor for ConcreteFormFactory<TESShout,119>; sets vptr, registers idx 0x77, rebinds vptr to IFormFactory.
#include "global_names.h"  // global names
extern "C" char DAT_1418518d0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_140388330(void** factory /* src: GUESS (high) */) {
    try {
        // first vptr is the concrete factory vtable; rebound to IFormFactory after registration
        *factory = ConcreteFormFactory_TESShout_119_vftable;
        IFormFactory_UnregisterFormFactory(0x77);
        *factory = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
