// name: ConcreteFormFactory<BGSNote,48>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSNote,48> -> IFormFactory into its object in this order (RTTI))
// sub_1403953a0: ConcreteFormFactory<BGSNote,48> ctor thunk; sets vptr, calls sub_1401e2e40(0x30), resets vptr to IFormFactory.
#include "global_names.h"  // global names
extern "C" char DAT_1418565c0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_1403953a0(void** factory /* src: GUESS (medium) */) noexcept {
    try {
        *factory = ConcreteFormFactory_BGSNote_48_vftable;  // ConcreteFormFactory<BGSNote,48> vtable
        IFormFactory_UnregisterFormFactory(0x30);
        *factory = IFormFactory_vftable;  // reset to IFormFactory vtable
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
