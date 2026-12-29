// name: PlayerCharacter::~PlayerCharacter`adjustor{184}'  // src: COMMONLIB (vtable slot 0x0: virtual ~ActorValueOwner())
// Adjustor thunk (-0xB8) to scalar deleting destructor sub_140769500
#include "types/PlayerCharacter.h"
#include "types/ActorValueOwner.h"
struct PlayerCharacter;
extern "C" PlayerCharacter* PlayerCharacter_dtor_69500(PlayerCharacter* self, char deleteFlags);  // 140769500

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" PlayerCharacter* sub_140769320(ActorValueOwner* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return PlayerCharacter_dtor_69500((PlayerCharacter*)((char*)object - 0xB8), flags);
}
