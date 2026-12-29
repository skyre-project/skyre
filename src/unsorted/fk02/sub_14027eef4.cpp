// name: TESObjectARMO::~TESObjectARMO`adjustor{448}'  // src: COMMONLIB (vtable slot 0x0: ~BGSBlockBashData() override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_14027eef4: adjustor thunk (-0x1c0) to sub_14027ef80
#include "types/TESObjectARMO.h"
#include "skd_derived.h"

extern "C" TESObjectARMO* sub_14027eef4(BGSBlockBashData* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return (TESObjectARMO*)SKD_DERIVED(TESObjectARMO, object)->DeletingDtor(flags);
}
