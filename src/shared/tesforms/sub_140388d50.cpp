// name: ConcreteFormFactory<TESWordOfPower,118>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESWordOfPower,118> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<TESWordOfPower,118> ctor: set vptr, call sub_1401e2e40(0x76), set IFormFactory vptr, return it
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141852530[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_140388d50(void** self /* src: GUESS (medium) (object whose slot 0 receives the vptr) */) noexcept {
    try {
        self[0] = ConcreteFormFactory_TESWordOfPower_118_vftable;
        IFormFactory_UnregisterFormFactory(0x76);
        self[0] = IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
