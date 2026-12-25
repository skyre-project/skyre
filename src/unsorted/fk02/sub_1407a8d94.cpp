// name: MovementPlannerAgentKeepOffset::`vector deleting destructor'  // src: LE_MAP (??_EMovementPlannerAgentKeepOffset@@WBA@AEPAXI@Z, matched by vtable slot 0x0 of MovementPlannerAgentKeepOffset (+0x20))
// Adjustor thunk (-0x20) forwarding to sub_1407a8de0
#include "types/MovementPlannerAgentKeepOffset.h"
#include "skd_derived.h"

extern "C" MovementPlannerAgentKeepOffset* sub_1407a8d94(IMovementSetKeepOffsetFromActor* a1, char a2) {
    return (MovementPlannerAgentKeepOffset*)SKD_DERIVED(MovementPlannerAgentKeepOffset, a1)->DeletingDtor(a2);
}
