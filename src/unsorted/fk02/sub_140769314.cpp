// name: PlayerCharacter::~PlayerCharacter`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MagicTarget())
// Adjustor thunk (-0xA0) to sub_140769500
#include "types/PlayerCharacter.h"
#include "skd_derived.h"

extern "C" PlayerCharacter* sub_140769314(MagicTarget* a1, char a2) {
    return (PlayerCharacter*)SKD_DERIVED(PlayerCharacter, a1)->DeletingDtor(a2);
}
