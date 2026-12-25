// name: PlayerCharacter::~PlayerCharacter`adjustor{208}'  // src: COMMONLIB (slot 0 of PlayerCharacter's vtable for its +0xd0 subobject (RTTI); adjustor thunk: this-0xd0 then jmp sub_140769500 = PlayerCharacter::~PlayerCharacter; target named by COMMONLIB [vtable slot 0x0: ~PlayerCharacter[] override])
// Adjustor thunk (-0xD0) to sub_140769500
#include "types/PlayerCharacter.h"
#include "skd_derived.h"

extern "C" PlayerCharacter* sub_140769338(BSTEventSinkT<BSTransformDeltaEvent>* a1, char a2) {
    return (PlayerCharacter*)SKD_DERIVED(PlayerCharacter, a1)->DeletingDtor(a2);
}
