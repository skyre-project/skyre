// name: MovementPlannerAgentKeepOffset::`vector deleting destructor'  // src: LE_MAP (??_EMovementPlannerAgentKeepOffset@@WBA@AEPAXI@Z, matched by vtable slot 0x0 of MovementPlannerAgentKeepOffset (+0x20))
// Adjustor thunk (-0x20) forwarding to sub_1407a8de0
#include "types/MovementPlannerAgentKeepOffset.h"
#include "skd_derived.h"

extern "C" MovementPlannerAgentKeepOffset* sub_1407a8d94(IMovementSetKeepOffsetFromActor* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (MovementPlannerAgentKeepOffset*)SKD_DERIVED(MovementPlannerAgentKeepOffset, subobject)->DeletingDtor(deleteFlags);
}
