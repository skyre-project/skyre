// name: MovementHandlerAgent::~MovementHandlerAgent`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementHandlerAgent's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_141224140 = MovementHandlerAgent::~MovementHandlerAgent)
// Adjustor thunk (-0x18) to sub_141224140
#include "types/MovementHandlerAgent.h"
#include "types/IMovementHandlerAgent.h"
extern "C" MovementHandlerAgent* MovementHandlerAgent_dtor_24140(void* self, char freeMemory);  // 141224140

extern "C" MovementHandlerAgent* sub_14122406c(IMovementHandlerAgent* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementHandlerAgent_dtor_24140((char*)subobject - 0x18, deleteFlags);
}
