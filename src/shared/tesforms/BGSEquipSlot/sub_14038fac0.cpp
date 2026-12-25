// name: ConcreteFormFactory<BGSEquipSlot,120>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSEquipSlot,120> -> IFormFactory into its object in this order (RTTI))
// Ctor: ConcreteFormFactory<BGSEquipSlot,120> vptr, sub_1401e2e40(0x78), then IFormFactory vptr.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_141854d28[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

namespace {
struct FormCtorGuard {
    void** slot;
    ~FormCtorGuard() {}
};
}

extern "C" void** sub_14038fac0(void** formFactory /* src: GUESS (medium) */) {
    FormCtorGuard g = {formFactory};  // src: GUESS (low) (scope guard over the vptr writes)
    *formFactory = ConcreteFormFactory_BGSEquipSlot_120_vftable;
    IFormFactory_UnregisterFormFactory(0x78);
    *formFactory = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
