// name: TESObjectLIGH::~TESObjectLIGH`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: ~TESWeightForm() override)
// Adjustor thunk (-0xA0) to sub_140275990.
#include "types/TESObjectLIGH.h"
#include "skd_derived.h"

extern "C" TESObjectLIGH* sub_140275954(TESWeightForm* a1, char a2) {
    return (TESObjectLIGH*)SKD_DERIVED(TESObjectLIGH, a1)->DeletingDtor(a2);
}
