// name: TESObjectMISC::~TESObjectMISC`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~TESIcon() override)
// sub_140286f6c: adjustor thunk (-0x78) to sub_140286fc0
#include "types/TESObjectMISC.h"
#include "skd_derived.h"

extern "C" TESObjectMISC* sub_140286f6c(TESIcon* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectMISC*)SKD_DERIVED(TESObjectMISC, subobject)->DeletingDtor(deleteFlags);
}
