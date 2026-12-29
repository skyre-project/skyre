// name: MovementPlannerAgentDirectControl::`vector deleting destructor'  // src: LE_MAP (??_EMovementPlannerAgentDirectControl@@WM@AEPAXI@Z, matched by vtable slot 0x0 of MovementPlannerAgentDirectControl (+0x18))
// This-adjustor thunk (-0x18) to sub_1407a7d20.
#include "types/MovementPlannerAgentDirectControl.h"
struct MovementPlannerAgentDirectControl;
extern "C" MovementPlannerAgentDirectControl* MovementPlannerAgentDirectControl_delete_a7d20(MovementPlannerAgentDirectControl* self, char freeSelf);  // 1407a7d20

extern "C" MovementPlannerAgentDirectControl* sub_1407a7d0c(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementPlannerAgentDirectControl_delete_a7d20((MovementPlannerAgentDirectControl*)(subobject - 0x18), deleteFlags);
}
