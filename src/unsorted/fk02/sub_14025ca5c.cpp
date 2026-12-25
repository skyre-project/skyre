// name: BGSApparatus::~BGSApparatus`adjustor{152}'  // src: COMMONLIB (vtable slot 0x0: ~TESWeightForm() override)
// sub_14025ca5c: this-adjustor thunk (-0x98) to sub_14025caa0
#include "types/BGSApparatus.h"
#include "skd_derived.h"

extern "C" BGSApparatus* sub_14025ca5c(TESWeightForm* self, char a2) {
    return (BGSApparatus*)SKD_DERIVED(BGSApparatus, self)->DeletingDtor(a2);
}
