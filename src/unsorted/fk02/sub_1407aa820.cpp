// name: MovementPlannerAgentWarp::`vector deleting destructor'  // src: LE_MAP (??_EMovementPlannerAgentWarp@@WBA@AEPAXI@Z, matched by vtable slot 0x0 of MovementPlannerAgentWarp (+0x20))
// sub_1407aa820: adjuster thunk (-0x20) to sub_1407aa870
#include "types/MovementPlannerAgentWarp.h"
#include "skd_derived.h"

extern "C" MovementPlannerAgentWarp* sub_1407aa820(IMovementSetWarp* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (MovementPlannerAgentWarp*)SKD_DERIVED(MovementPlannerAgentWarp, subobject)->DeletingDtor(deleteFlags);
}
