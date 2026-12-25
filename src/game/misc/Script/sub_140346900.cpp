// name: ConcreteFormFactory<Script,19>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<Script,19> -> IFormFactory into its object in this order (RTTI))
#include "global_names.h"  // global names
extern "C" char DAT_14183a6c8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

// ConcreteFormFactory<Script,19> ctor: set vptr, register idx 0x13, rebind to IFormFactory vptr
extern "C" void** sub_140346900(void** self) {
    try {
        self[0] = ConcreteFormFactory_Script_19_vftable;
        IFormFactory_UnregisterFormFactory(0x13);  // TESForm::ClearFormFactoryEntry
        self[0] = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
