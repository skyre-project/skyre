// name: TESObjectLIGH::~TESObjectLIGH`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: ~TESWeightForm() override)
// Adjustor thunk (-0xA0) to sub_140275990.
#include "types/TESObjectLIGH.h"
#include "skd_derived.h"

extern "C" TESObjectLIGH* sub_140275954(TESWeightForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectLIGH*)SKD_DERIVED(TESObjectLIGH, subobject)->DeletingDtor(deleteFlags);
}
