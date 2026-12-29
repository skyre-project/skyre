// name: MovementHandlerAgentAnglePassThrough::~MovementHandlerAgentAnglePassThrough`adjustor{24}'  // src: GUESS (confidence: medium) (slot 0 of MovementHandlerAgentAnglePassThrough's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_14122c360 = MovementHandlerAgentAnglePassThrough::~MovementHandlerAgentAnglePassThrough)
// sub_14122c34c — adjustor thunk (-0x18) to sub_14122c360
#include "types/MovementHandlerAgentAnglePassThrough.h"
struct MovementHandlerAgentAnglePassThrough;
struct Opaque_14122c34c_a1;
extern "C" MovementHandlerAgentAnglePassThrough* MovementHandlerAgentAnglePassThrough_dtor(void* self, char flags);  // 14122c360

extern "C" MovementHandlerAgentAnglePassThrough* sub_14122c34c(Opaque_14122c34c_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementHandlerAgentAnglePassThrough_dtor((char*)subobject - 0x18, deleteFlags);
}
