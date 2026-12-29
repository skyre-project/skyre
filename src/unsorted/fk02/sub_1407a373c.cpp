// name: MovementHandlerAgentDirectControl::`vector deleting destructor'  // src: LE_MAP (??_EMovementHandlerAgentDirectControl@@WM@AEPAXI@Z, matched by vtable slot 0x0 of MovementHandlerAgentDirectControl (+0x18))
// Adjustor thunk (-0x18) forwarding to deleting destructor sub_1407a3750.
#include "types/MovementHandlerAgentDirectControl.h"
extern "C" MovementHandlerAgentDirectControl* MovementHandlerAgentDirectControl_delete_a3750(void* self, char freeMemory);  // 1407a3750

extern "C" MovementHandlerAgentDirectControl* sub_1407a373c(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementHandlerAgentDirectControl_delete_a3750(subobject - 0x18, deleteFlags);
}
