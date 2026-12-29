// name: MovementHandlerAgentPlayerControls::`vector deleting destructor'  // src: LE_MAP (??_EMovementHandlerAgentPlayerControls@@WM@AEPAXI@Z, matched by vtable slot 0x0 of MovementHandlerAgentPlayerControls (+0x18))
// sub_1407a4d2c: adjustor thunk (-0x18) to sub_1407a4d90
#include "types/MovementHandlerAgentPlayerControls.h"
struct MovementHandlerAgentPlayerControls;
extern "C" MovementHandlerAgentPlayerControls* MovementHandlerAgentPlayerControls_delete_a4d90(MovementHandlerAgentPlayerControls* self, char freeSelf);  // 1407a4d90

extern "C" MovementHandlerAgentPlayerControls* sub_1407a4d2c(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementHandlerAgentPlayerControls_delete_a4d90((MovementHandlerAgentPlayerControls*)(subobject - 0x18), deleteFlags);
}
