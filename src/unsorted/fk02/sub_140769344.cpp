// name: PlayerCharacter::~PlayerCharacter  // src: GUESS (confidence: high) (adjustor thunk subtracts 0xD8 from this and tail-calls the PlayerCharacter scalar deleting destructo)
// Adjustor thunk (-0xD8) to scalar deleting destructor sub_140769500
#include "types/PlayerCharacter.h"
#include "skd_derived.h"

extern "C" PlayerCharacter* sub_140769344(BSTEventSinkT<bhkCharacterMoveFinishEvent>* a1, char a2) {
    return (PlayerCharacter*)SKD_DERIVED(PlayerCharacter, a1)->DeletingDtor(a2);
}
