// name: MovementHandlerAgentAngleController::~MovementHandlerAgentAngleController`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementHandlerAgentAngleController's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_14122b3f0 = MovementHandlerAgentAngleController::~MovementHandlerAgentAngleController)
// Adjuster thunk (-0x18) forwarding to deleting destructor sub_14122b3f0
#include "types/MovementHandlerAgentAngleController.h"
#include "types/IMovementHandlerAgent.h"
struct MovementHandlerAgentAngleController;
extern "C" MovementHandlerAgentAngleController* MovementHandlerAgentAngleController_dtor(void* self, char flags);  // 14122b3f0

extern "C" MovementHandlerAgentAngleController* sub_14122b3dc(IMovementHandlerAgent* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementHandlerAgentAngleController_dtor((char*)subobject - 0x18, deleteFlags);
}
