// name: BGSApparatus::~BGSApparatus`adjustor{168}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// sub_14025ca68: adjustor thunk (-0xA8) to sub_14025caa0
#include "types/BGSApparatus.h"
#include "skd_derived.h"

extern "C" BGSApparatus* sub_14025ca68(BGSDestructibleObjectForm* self, char deleteFlags /* src: GUESS (high) */) {
    return (BGSApparatus*)SKD_DERIVED(BGSApparatus, self)->DeletingDtor(deleteFlags);
}
