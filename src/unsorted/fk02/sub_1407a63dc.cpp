// name: MovementHandlerAgentSprintActionTrigger::`vector deleting destructor'  // src: LE_MAP (??_EMovementHandlerAgentSprintActionTrigger@@WBA@AEPAXI@Z, matched by vtable slot 0x0 of MovementHandlerAgentSprintActionTrigger (+0x20))
// sub_1407a63dc: adjustor thunk (-0x20) to sub_1407a6430
#include "types/MovementHandlerAgentSprintActionTrigger.h"
#include <stdint.h>
#include "skd_derived.h"

extern "C" MovementHandlerAgentSprintActionTrigger* sub_1407a63dc(IMovementSetSprinting* a1, char a2) {
    return (MovementHandlerAgentSprintActionTrigger*)SKD_DERIVED(MovementHandlerAgentSprintActionTrigger, a1)->DeletingDtor(a2);
}
