// name: MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentPathFollowerVirtual's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_14122ac30 = MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual)
// sub_14122abfc: this-adjustor thunk (-0x18) to sub_14122ac30
#include "types/MovementAgentPathFollowerVirtual.h"
extern "C" void* MovementAgentPathFollowerVirtual_dtor_2ac30(void* self, char freeFlag);  // 14122ac30

extern "C" MovementAgentPathFollowerVirtual* sub_14122abfc(void** subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (MovementAgentPathFollowerVirtual*)MovementAgentPathFollowerVirtual_dtor_2ac30(subobject - 3, deleteFlags);
}
