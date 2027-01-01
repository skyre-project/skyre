// name: ConcreteFormFactory<BGSConstructibleObject,49>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSConstructibleObject,49> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<BGSConstructibleObject,49> ctor: set vptr, call sub_1401e2e40(0x31), set IFormFactory vptr, return it.
#include "global_names.h"  // global names
extern "C" char DAT_14180bb78[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx /* src: GUESS (low) */);  // 1401e2e40

extern "C" void** sub_14025e750(void** factory /* src: GUESS (medium) */) noexcept {
    try {
        *factory = ConcreteFormFactory_BGSConstructibleObject_49_vftable;
        IFormFactory_UnregisterFormFactory(0x31);
        *factory = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
