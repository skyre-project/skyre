// name: PlayerCharacter::~PlayerCharacter`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk (-0x30) to scalar deleting destructor sub_140769500.
#include "types/PlayerCharacter.h"
#include "skd_derived.h"

extern "C" PlayerCharacter* sub_1407692fc(BSTEventSinkT<BSAnimationGraphEvent>* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (PlayerCharacter*)SKD_DERIVED(PlayerCharacter, subobject)->DeletingDtor(deleteFlags);
}
