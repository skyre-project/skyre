// name: BGSApparatus::~BGSApparatus`adjustor{208}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPickupPutdownSounds() override)
// sub_14025ca80: adjustor thunk (-0xD0) to sub_14025caa0
#include "types/BGSApparatus.h"
#include "skd_derived.h"

extern "C" BGSApparatus* sub_14025ca80(BGSPickupPutdownSounds* self, char deleteFlags /* src: GUESS (high) */) {
    return (BGSApparatus*)SKD_DERIVED(BGSApparatus, self)->DeletingDtor(deleteFlags);
}
