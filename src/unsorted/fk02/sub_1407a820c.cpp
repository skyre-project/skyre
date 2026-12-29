// name: MovementPlannerAgentHorseControls::`vector deleting destructor'  // src: LE_MAP (??_EMovementPlannerAgentHorseControls@@WM@AEPAXI@Z, matched by vtable slot 0x0 of MovementPlannerAgentHorseControls (+0x18))
// sub_1407a820c: adjustor thunk (-0x18) to sub_1407a8220
#include "types/MovementPlannerAgentHorseControls.h"
#include "types/IMovementPlannerAgent.h"
struct MovementPlannerAgentHorseControls;
extern "C" MovementPlannerAgentHorseControls* MovementPlannerAgentHorseControls_delete_a8220(MovementPlannerAgentHorseControls* self, unsigned char a2);  // 1407a8220

extern "C" MovementPlannerAgentHorseControls* sub_1407a820c(IMovementPlannerAgent* subobject /* src: GUESS (medium) */, unsigned char deleteFlags /* src: GUESS (medium) */) {
    return MovementPlannerAgentHorseControls_delete_a8220((MovementPlannerAgentHorseControls*)((char*)subobject - 0x18), deleteFlags);
}
