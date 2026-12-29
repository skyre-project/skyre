// name: MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual`adjustor{48}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentPathFollowerVirtual's vtable for its +0x30 subobject (RTTI); adjustor thunk: this-0x30 then jmp sub_14122ac30 = MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual)
// Adjustor thunk (-0x30) for scalar deleting destructor sub_14122ac30.
#include "types/MovementAgentPathFollowerVirtual.h"
struct Opaque_14122ac20_a1;
extern "C" void* MovementAgentPathFollowerVirtual_dtor_2ac30(void* self, char freeFlag);  // 14122ac30

extern "C" MovementAgentPathFollowerVirtual* sub_14122ac20(Opaque_14122ac20_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (MovementAgentPathFollowerVirtual*)MovementAgentPathFollowerVirtual_dtor_2ac30((char*)subobject - 0x30, deleteFlags);
}
