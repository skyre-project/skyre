// name: MovementHandlerAgentAngleGain::~MovementHandlerAgentAngleGain`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementHandlerAgentAngleGain's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_14122bce0 = MovementHandlerAgentAngleGain::~MovementHandlerAgentAngleGain)
// sub_14122bccc: this-adjustor thunk (-0x18) to sub_14122bce0
#include "types/MovementHandlerAgentAngleGain.h"
#include "types/IMovementHandlerAgent.h"
struct MovementHandlerAgentAngleGain;
extern "C" MovementHandlerAgentAngleGain* MovementHandlerAgentAngleGain_dtor(void* self, char deleteFlags);  // 14122bce0

extern "C" MovementHandlerAgentAngleGain* sub_14122bccc(IMovementHandlerAgent* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementHandlerAgentAngleGain_dtor((char*)subobject - 0x18, deleteFlags);
}
