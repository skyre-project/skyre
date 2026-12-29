// name: TESObjectMISC::~TESObjectMISC`adjustor{168}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// Adjustor thunk to sub_140286fc0 (-0xA8)
#include "types/TESObjectMISC.h"
#include "skd_derived.h"

extern "C" TESObjectMISC* sub_140286f90(BGSDestructibleObjectForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectMISC*)SKD_DERIVED(TESObjectMISC, subobject)->DeletingDtor(deleteFlags);
}
