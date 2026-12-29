// name: PlayerCharacter::~PlayerCharacter`adjustor{192}'  // src: COMMONLIB (vtable slot 0x0: ~ActorState() override)
// sub_14076932c: this-adjustor thunk (-0xC0) to sub_140769500
#include "types/PlayerCharacter.h"
#include "skd_derived.h"

extern "C" PlayerCharacter* sub_14076932c(ActorState* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (PlayerCharacter*)SKD_DERIVED(PlayerCharacter, subobject)->DeletingDtor(deleteFlags);
}
