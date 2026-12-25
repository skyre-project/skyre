// name: MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual`adjustor{48}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentPathFollowerVirtual's vtable for its +0x30 subobject (RTTI); adjustor thunk: this-0x30 then jmp sub_14122ac30 = MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual)
// Adjustor thunk (-0x30) for scalar deleting destructor sub_14122ac30.
#include "types/MovementAgentPathFollowerVirtual.h"
struct Opaque_14122ac20_a1;
extern "C" void* MovementAgentPathFollowerVirtual_dtor_2ac30(void* a1, char a2);  // 14122ac30

extern "C" MovementAgentPathFollowerVirtual* sub_14122ac20(Opaque_14122ac20_a1* a1, char a2) {
    return (MovementAgentPathFollowerVirtual*)MovementAgentPathFollowerVirtual_dtor_2ac30((char*)a1 - 0x30, a2);
}
