// name: MovementPlannerAgentHorseControls::`vector deleting destructor'  // src: LE_MAP (??_EMovementPlannerAgentHorseControls@@WM@AEPAXI@Z, matched by vtable slot 0x0 of MovementPlannerAgentHorseControls (+0x18))
// sub_1407a820c: adjustor thunk (-0x18) to sub_1407a8220
#include "types/MovementPlannerAgentHorseControls.h"
#include "types/IMovementPlannerAgent.h"
struct MovementPlannerAgentHorseControls;
extern "C" MovementPlannerAgentHorseControls* MovementPlannerAgentHorseControls_delete_a8220(MovementPlannerAgentHorseControls* a1, unsigned char a2);  // 1407a8220

extern "C" MovementPlannerAgentHorseControls* sub_1407a820c(IMovementPlannerAgent* a1, unsigned char a2) {
    return MovementPlannerAgentHorseControls_delete_a8220((MovementPlannerAgentHorseControls*)((char*)a1 - 0x18), a2);
}
