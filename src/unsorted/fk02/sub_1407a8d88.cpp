// name: MovementPlannerAgentKeepOffset::`vector deleting destructor'  // src: LE_MAP (??_EMovementPlannerAgentKeepOffset@@WM@AEPAXI@Z, matched by vtable slot 0x0 of MovementPlannerAgentKeepOffset (+0x18))
// sub_1407a8d88 — adjustor thunk (-0x18) to sub_1407a8de0
#include "types/MovementPlannerAgentKeepOffset.h"
extern "C" MovementPlannerAgentKeepOffset* MovementPlannerAgentKeepOffset_delete_a8de0(void** self, char deleteFlags);  // 1407a8de0

extern "C" MovementPlannerAgentKeepOffset* sub_1407a8d88(void** subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementPlannerAgentKeepOffset_delete_a8de0(subobject - 3, deleteFlags);
}
