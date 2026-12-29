// name: BGSApparatus::~BGSApparatus`adjustor{272}'  // src: COMMONLIB (vtable slot 0x0: ~TESDescription() override)
// sub_14025ca20: adjustor thunk (-0x110) to scalar deleting destructor sub_14025caa0
#include "types/BGSApparatus.h"
#include "skd_derived.h"

extern "C" BGSApparatus* sub_14025ca20(TESDescription* self, char deleteFlags /* src: GUESS (high) */) {
    return (BGSApparatus*)SKD_DERIVED(BGSApparatus, self)->DeletingDtor(deleteFlags);
}
