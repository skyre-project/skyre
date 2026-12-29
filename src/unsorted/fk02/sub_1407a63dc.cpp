// name: MovementHandlerAgentSprintActionTrigger::`vector deleting destructor'  // src: LE_MAP (??_EMovementHandlerAgentSprintActionTrigger@@WBA@AEPAXI@Z, matched by vtable slot 0x0 of MovementHandlerAgentSprintActionTrigger (+0x20))
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1407a63dc: adjustor thunk (-0x20) to sub_1407a6430
#include "types/MovementHandlerAgentSprintActionTrigger.h"
#include <stdint.h>
#include "skd_derived.h"

extern "C" MovementHandlerAgentSprintActionTrigger* sub_1407a63dc(IMovementSetSprinting* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return (MovementHandlerAgentSprintActionTrigger*)SKD_DERIVED(MovementHandlerAgentSprintActionTrigger, object)->DeletingDtor(flags);
}
