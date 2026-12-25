// name: TESObjectARMO::~TESObjectARMO`adjustor{448}'  // src: COMMONLIB (vtable slot 0x0: ~BGSBlockBashData() override)
// sub_14027eef4: adjustor thunk (-0x1c0) to sub_14027ef80
#include "types/TESObjectARMO.h"
#include "skd_derived.h"

extern "C" TESObjectARMO* sub_14027eef4(BGSBlockBashData* a1, char a2) {
    return (TESObjectARMO*)SKD_DERIVED(TESObjectARMO, a1)->DeletingDtor(a2);
}
