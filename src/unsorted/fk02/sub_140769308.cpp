// name: PlayerCharacter::~PlayerCharacter`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_140769308: adjustor thunk (-0x38) to sub_140769500
#include "types/PlayerCharacter.h"
#include "skd_derived.h"

extern "C" PlayerCharacter* sub_140769308(IAnimationGraphManagerHolder* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (PlayerCharacter*)SKD_DERIVED(PlayerCharacter, subobject)->DeletingDtor(deleteFlags);
}
