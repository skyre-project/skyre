// name: TESObjectARMO::~TESObjectARMO`adjustor{416}'  // src: COMMONLIB (vtable slot 0x0: ~BGSEquipType() override)
// sub_14027eedc: adjuster thunk (-0x1a0) to sub_14027ef80
#include "types/TESObjectARMO.h"
#include "skd_derived.h"

extern "C" TESObjectARMO* sub_14027eedc(BGSEquipType* a1, char a2) {
    return (TESObjectARMO*)SKD_DERIVED(TESObjectARMO, a1)->DeletingDtor(a2);
}
