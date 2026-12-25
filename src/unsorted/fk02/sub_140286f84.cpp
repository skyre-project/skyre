// name: TESObjectMISC::~TESObjectMISC`adjustor{152}'  // src: COMMONLIB (vtable slot 0x0: ~TESWeightForm() override)
// Adjuster thunk (-0x98) to sub_140286fc0
#include "types/TESObjectMISC.h"
#include "skd_derived.h"

extern "C" TESObjectMISC* sub_140286f84(TESWeightForm* a1, char a2) {
    return (TESObjectMISC*)SKD_DERIVED(TESObjectMISC, a1)->DeletingDtor(a2);
}
