// name: ConcreteFormFactory<TESCombatStyle,80>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESCombatStyle,80> -> IFormFactory into its object in this order (RTTI))
// sub_14026a850: form-factory ctor (ConcreteFormFactory<TESCombatStyle,80> vptr, call sub_1401e2e40(0x50), IFormFactory vptr)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_1418100b8[];
extern "C" char DAT_1417df350[];

// Stores the vtable pointer into the factory object before and after the size-0x50 allocation call.
extern "C" void* sub_14026a850(void** factory /* src: GUESS (medium) */) noexcept {
    try {
        *factory = ConcreteFormFactory_TESCombatStyle_80_vftable;
        IFormFactory_UnregisterFormFactory(0x50);
        *factory = IFormFactory_vftable;
        return IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
