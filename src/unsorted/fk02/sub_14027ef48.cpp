// name: TESObjectARMO::~TESObjectARMO`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~TESWeightForm() override)
// this-adjustor thunk (-0x78) to sub_14027ef80
#include "types/TESObjectARMO.h"
#include "skd_derived.h"

extern "C" TESObjectARMO* sub_14027ef48(TESWeightForm* a1, char a2) {
    return (TESObjectARMO*)SKD_DERIVED(TESObjectARMO, a1)->DeletingDtor(a2);
}
