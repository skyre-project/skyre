// name: BGSApparatus::~BGSApparatus`adjustor{256}'  // src: COMMONLIB (vtable slot 0x0: ~TESQualityForm() override)
// Adjustor thunk (-0x100) to sub_14025caa0
#include "types/BGSApparatus.h"
#include "skd_derived.h"

extern "C" BGSApparatus* sub_14025ca14(TESQualityForm* self, char deleteFlags /* src: GUESS (high) */) {
    return (BGSApparatus*)SKD_DERIVED(BGSApparatus, self)->DeletingDtor(deleteFlags);
}
