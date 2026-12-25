// name: PlayerCharacter::~PlayerCharacter`adjustor{184}'  // src: COMMONLIB (vtable slot 0x0: virtual ~ActorValueOwner())
// Adjustor thunk (-0xB8) to scalar deleting destructor sub_140769500
#include "types/PlayerCharacter.h"
#include "types/ActorValueOwner.h"
struct PlayerCharacter;
extern "C" PlayerCharacter* PlayerCharacter_dtor_69500(PlayerCharacter* a1, char a2);  // 140769500

extern "C" PlayerCharacter* sub_140769320(ActorValueOwner* a1, char a2) {
    return PlayerCharacter_dtor_69500((PlayerCharacter*)((char*)a1 - 0xB8), a2);
}
