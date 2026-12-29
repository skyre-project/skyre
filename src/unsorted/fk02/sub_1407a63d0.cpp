// name: MovementHandlerAgentSprintActionTrigger::`vector deleting destructor'  // src: LE_MAP (??_EMovementHandlerAgentSprintActionTrigger@@WM@AEPAXI@Z, matched by vtable slot 0x0 of MovementHandlerAgentSprintActionTrigger (+0x18))
// Adjustor thunk (-0x18) to sub_1407a6430
#include "types/MovementHandlerAgentSprintActionTrigger.h"
extern "C" MovementHandlerAgentSprintActionTrigger* MovementHandlerAgentSprintActionTrigger_delete_a6430(void* self, char deleteFlags);  // 1407a6430

extern "C" MovementHandlerAgentSprintActionTrigger* sub_1407a63d0(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementHandlerAgentSprintActionTrigger_delete_a6430(subobject - 0x18, deleteFlags);
}
