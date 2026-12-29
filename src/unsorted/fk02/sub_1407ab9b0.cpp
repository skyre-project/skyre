// name: MovementTweenerAgentNodeFollower::`vector deleting destructor'  // src: LE_MAP (??_EMovementTweenerAgentNodeFollower@@WM@AEPAXI@Z, matched by vtable slot 0x0 of MovementTweenerAgentNodeFollower (+0x18))
// Adjustor thunk (-0x18) to sub_1407aba10
#include "types/MovementTweenerAgentNodeFollower.h"
struct MovementTweenerAgentNodeFollower;

extern "C" MovementTweenerAgentNodeFollower* MovementTweenerAgentNodeFollower_delete_aba10(MovementTweenerAgentNodeFollower* self, char flags);  // 1407aba10

extern "C" MovementTweenerAgentNodeFollower* sub_1407ab9b0(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementTweenerAgentNodeFollower_delete_aba10((MovementTweenerAgentNodeFollower*)(subobject - 0x18), deleteFlags);
}
