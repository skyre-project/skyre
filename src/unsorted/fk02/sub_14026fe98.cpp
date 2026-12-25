// name: TESFurniture::~TESFurniture`adjustor{144}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// Adjustor thunk subtracting 0x90 from this and forwarding to sub_14026feb0.
#include "types/TESFurniture.h"
#include "skd_derived.h"

extern "C" TESFurniture* sub_14026fe98(BGSKeywordForm* a1, char a2) {
    return (TESFurniture*)SKD_DERIVED(TESFurniture, a1)->DeletingDtor(a2);
}
