// name: TESFurniture::~TESFurniture`adjustor{144}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk subtracting 0x90 from this and forwarding to sub_14026feb0.
#include "types/TESFurniture.h"
#include "skd_derived.h"

extern "C" TESFurniture* sub_14026fe98(BGSKeywordForm* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return (TESFurniture*)SKD_DERIVED(TESFurniture, object)->DeletingDtor(flags);
}
