// name: PlayerCharacter::~PlayerCharacter`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// sub_1407692b4: `[thunk]:...` adjuster thunk (-0x20) to sub_140769500
#include "types/PlayerCharacter.h"
#include "skd_derived.h"

extern "C" PlayerCharacter* sub_1407692b4(BSHandleRefObject* a1, char a2) {
    return (PlayerCharacter*)SKD_DERIVED(PlayerCharacter, a1)->DeletingDtor(a2);
}
