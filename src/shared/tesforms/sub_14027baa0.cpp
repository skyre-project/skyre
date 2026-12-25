// name: ConcreteFormFactory<TESObjectANIO,83>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESObjectANIO,83> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<TESObjectANIO,83> ctor: set vptr, register idx 0x53, reset vptr to IFormFactory.
#include "global_names.h"  // global names
extern "C" char DAT_141815528[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void* sub_14027baa0(void** self) {
    try {
        self[0] = ConcreteFormFactory_TESObjectANIO_83_vftable;
        IFormFactory_UnregisterFormFactory(0x53);
        self[0] = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return IFormFactory_vftable;
}
