// name: MovementHandlerAgentLargeDeltaIdle::~MovementHandlerAgentLargeDeltaIdle`adjustor{24}'  // src: GUESS (confidence: medium) (slot 0 of MovementHandlerAgentLargeDeltaIdle's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_14122d1c0 = MovementHandlerAgentLargeDeltaIdle::~MovementHandlerAgentLargeDeltaIdle (scalar deleting))
// sub_14122d1ac — adjustor thunk (-0x18) to sub_14122d1c0
#include "types/MovementHandlerAgentLargeDeltaIdle.h"
#include "types/IMovementHandlerAgent.h"
struct MovementHandlerAgentLargeDeltaIdle;

extern "C" MovementHandlerAgentLargeDeltaIdle* MovementHandlerAgentLargeDeltaIdle_dtor(void* self, char freeFlags);  // 14122d1c0

extern "C" MovementHandlerAgentLargeDeltaIdle* sub_14122d1ac(IMovementHandlerAgent* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementHandlerAgentLargeDeltaIdle_dtor((char*)subobject - 0x18, deleteFlags);
}
