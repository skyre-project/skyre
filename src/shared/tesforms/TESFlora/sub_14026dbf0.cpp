// name: ConcreteFormFactory<TESFlora,39>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESFlora,39> -> IFormFactory into its object in this order (RTTI))
// sub_14026dbf0: ConcreteFormFactory<TESFlora,39> ctor; sets vptr, registers idx 0x27, rebases vptr to IFormFactory.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141810f38[];
extern "C" char DAT_1417df350[];
extern "C" void** sub_14026dbf0(void** self /* src: GUESS (medium) */) {
    try {
        // first vptr: the concrete factory's type table
        *self = ConcreteFormFactory_TESFlora_39_vftable;
        // register form type 0x27 (TESFlora) with the form factory table
        IFormFactory_UnregisterFormFactory(0x27);
        // rebase vptr to the IFormFactory interface
        *self = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
