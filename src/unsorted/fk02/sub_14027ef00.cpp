// name: TESObjectARMO::~TESObjectARMO`adjustor{472}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk (-0x1d8) to sub_14027ef80.
#include "types/TESObjectARMO.h"
#include "skd_derived.h"

extern "C" TESObjectARMO* sub_14027ef00(BGSKeywordForm* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return (TESObjectARMO*)SKD_DERIVED(TESObjectARMO, object)->DeletingDtor(flags);
}
