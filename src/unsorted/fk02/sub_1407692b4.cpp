// name: PlayerCharacter::~PlayerCharacter`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// sub_1407692b4: `[thunk]:...` adjuster thunk (-0x20) to sub_140769500
#include "types/PlayerCharacter.h"
#include "skd_derived.h"

extern "C" PlayerCharacter* sub_1407692b4(BSHandleRefObject* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (PlayerCharacter*)SKD_DERIVED(PlayerCharacter, subobject)->DeletingDtor(deleteFlags);
}
