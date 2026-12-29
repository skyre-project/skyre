// name: MovementHandlerAgentPlayerControlsActionTrigger::`vector deleting destructor'  // src: LE_MAP (??_EMovementHandlerAgentPlayerControlsActionTrigger@@WM@AEPAXI@Z, matched by vtable slot 0x0 of MovementHandlerAgentPlayerControlsActionTrigger (+0x18))
// sub_1407a588c: adjustor thunk (-0x18) to sub_1407a58a0
#include "types/MovementHandlerAgentPlayerControlsActionTrigger.h"

extern "C" MovementHandlerAgentPlayerControlsActionTrigger* MovementHandlerAgentPlayerControlsActionTrigger_delete_a58a0(void* self, char flags);  // 1407a58a0

extern "C" MovementHandlerAgentPlayerControlsActionTrigger* sub_1407a588c(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementHandlerAgentPlayerControlsActionTrigger_delete_a58a0(subobject - 0x18, deleteFlags);
}
