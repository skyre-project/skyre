// name: ConcreteFormFactory<TESSound,15>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESSound,15> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<TESSound,15> ctor: set vptr, call sub_1401e2e40(15), rebase vptr to IFormFactory, return it.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1418520f8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_140388890(void** self) noexcept {
    try {
        *self = ConcreteFormFactory_TESSound_15_vftable;
        IFormFactory_UnregisterFormFactory(0xF);
        *self = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
