// name: MovementTweenerAgentNodeFollower::`vector deleting destructor'  // src: LE_MAP (??_EMovementTweenerAgentNodeFollower@@WBA@AEPAXI@Z, matched by vtable slot 0x0 of MovementTweenerAgentNodeFollower (+0x20))
// sub_1407ab9bc: adjustor thunk (-0x20) to sub_1407aba10
#include "types/MovementTweenerAgentNodeFollower.h"
#include "skd_derived.h"

extern "C" MovementTweenerAgentNodeFollower* sub_1407ab9bc(ITweenerNodeFollowerSetup* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (MovementTweenerAgentNodeFollower*)SKD_DERIVED(MovementTweenerAgentNodeFollower, subobject)->DeletingDtor(deleteFlags);
}
