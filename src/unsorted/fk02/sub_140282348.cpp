// name: TESObjectCONT::~TESObjectCONT`adjustor{144}'  // src: COMMONLIB (vtable slot 0x0: ~TESWeightForm() override)
// sub_140282348: adjustor thunk (-0x90) to sub_140282370
#include "types/TESObjectCONT.h"
#include "skd_derived.h"

extern "C" TESObjectCONT* sub_140282348(TESWeightForm* a1, char a2) {
    return (TESObjectCONT*)SKD_DERIVED(TESObjectCONT, a1)->DeletingDtor_140282370(a2);
}
