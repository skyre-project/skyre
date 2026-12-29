// name: MovementHandlerAgentSpeedPassThrough::~MovementHandlerAgentSpeedPassThrough`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementHandlerAgentSpeedPassThrough's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_14122bff0 = MovementHandlerAgentSpeedPassThrough::~MovementHandlerAgentSpeedPassThrough)
// sub_14122bfdc: adjustor thunk (-0x18) to sub_14122bff0
#include "types/MovementHandlerAgentSpeedPassThrough.h"
struct MovementHandlerAgentSpeedPassThrough;
struct Opaque_14122bfdc_a1;
extern "C" MovementHandlerAgentSpeedPassThrough* MovementHandlerAgentSpeedPassThrough_dtor(void* self, char flags);  // 14122bff0

extern "C" MovementHandlerAgentSpeedPassThrough* sub_14122bfdc(Opaque_14122bfdc_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementHandlerAgentSpeedPassThrough_dtor((char*)subobject - 0x18, deleteFlags);
}
