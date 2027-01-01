// name: ConcreteFormFactory<BGSLocation,104>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSLocation,104> -> IFormFactory into its object in this order (RTTI))
// sub_14029cbe0: ConcreteFormFactory<BGSLocation,104> ctor; sets vptr, calls sub_1401e2e40(0x68), resets vptr to IFormFactory and returns it.
#include "global_names.h"  // global names
extern "C" char DAT_14181ca70[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14029cbe0(void** self /* src: GUESS (medium) */) noexcept {
    try {
        // first slot holds the vtable pointer of the object under construction
        *self = ConcreteFormFactory_BGSLocation_104_vftable;
        // sub_1401e2e40 is TESForm::ClearFormFactoryEntry; 0x68 is the 104-byte object size
        IFormFactory_UnregisterFormFactory(0x68);
        *self = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
