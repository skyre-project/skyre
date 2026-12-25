// name: MovementHandlerAgentPlayerControls::`vector deleting destructor'  // src: LE_MAP (??_EMovementHandlerAgentPlayerControls@@WBA@AEPAXI@Z, matched by vtable slot 0x0 of MovementHandlerAgentPlayerControls (+0x20))
// Adjustor thunk (-0x20) forwarding to sub_1407a4d90.
#include "types/MovementHandlerAgentPlayerControls.h"
#include "skd_derived.h"

extern "C" MovementHandlerAgentPlayerControls* sub_1407a4d38(IMovementSetPlayerControls* a1, char a2) {
    return (MovementHandlerAgentPlayerControls*)SKD_DERIVED(MovementHandlerAgentPlayerControls, a1)->DeletingDtor(a2);
}
