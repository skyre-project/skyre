// name: BGSApparatus::~BGSApparatus`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~TESIcon() override)
// sub_14025ca44: adjustor thunk (-0x78) to sub_14025caa0
#include "types/BGSApparatus.h"
#include "skd_derived.h"

extern "C" BGSApparatus* sub_14025ca44(TESIcon* self, char deleteFlags /* src: GUESS (high) */) {
    return (BGSApparatus*)SKD_DERIVED(BGSApparatus, self)->DeletingDtor(deleteFlags);
}
