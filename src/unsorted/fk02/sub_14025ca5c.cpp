// name: BGSApparatus::~BGSApparatus`adjustor{152}'  // src: COMMONLIB (vtable slot 0x0: ~TESWeightForm() override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_14025ca5c: this-adjustor thunk (-0x98) to sub_14025caa0
#include "types/BGSApparatus.h"
#include "skd_derived.h"

extern "C" BGSApparatus* sub_14025ca5c(TESWeightForm* self, char flags /* src: GUESS (low) */) {
    return (BGSApparatus*)SKD_DERIVED(BGSApparatus, self)->DeletingDtor(flags);
}
