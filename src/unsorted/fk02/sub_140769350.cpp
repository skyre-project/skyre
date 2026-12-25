// name: PlayerCharacter::~PlayerCharacter`adjustor{224}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IPostAnimationChannelUpdateFunctor())
// Adjustor thunk (-0xE0) to sub_140769500
#include "types/PlayerCharacter.h"
#include "skd_derived.h"

extern "C" PlayerCharacter* sub_140769350(IPostAnimationChannelUpdateFunctor* a1, char a2) {
    return (PlayerCharacter*)SKD_DERIVED(PlayerCharacter, a1)->DeletingDtor(a2);
}
