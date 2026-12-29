// name: MovementPlannerAgentWarp::`vector deleting destructor'  // src: LE_MAP (??_EMovementPlannerAgentWarp@@WM@AEPAXI@Z, matched by vtable slot 0x0 of MovementPlannerAgentWarp (+0x18))
// Adjustor thunk to sub_1407aa870 (offset -0x18).
#include "types/MovementPlannerAgentWarp.h"
struct MovementPlannerAgentWarp;

extern "C" void* MovementPlannerAgentWarp_delete_aa870(MovementPlannerAgentWarp* self, char deleteFlags);  // 1407aa870

extern "C" MovementPlannerAgentWarp* sub_1407aa814(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (MovementPlannerAgentWarp*)MovementPlannerAgentWarp_delete_aa870((MovementPlannerAgentWarp*)(subobject - 0x18), deleteFlags);
}
