// name: MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual`adjustor{32}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentPathFollowerVirtual's vtable for its +0x20 subobject (RTTI); adjustor thunk: this-0x20 then jmp sub_14122ac30 = MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual)
// Adjustor thunk subtracting 0x20 from rcx and tail-calling sub_14122ac30.
#include "types/MovementAgentPathFollowerVirtual.h"
struct Opaque_14122ac08_a1;
extern "C" void* MovementAgentPathFollowerVirtual_dtor_2ac30(void* self, char freeFlag);  // 14122ac30

extern "C" MovementAgentPathFollowerVirtual* sub_14122ac08(Opaque_14122ac08_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (MovementAgentPathFollowerVirtual*)MovementAgentPathFollowerVirtual_dtor_2ac30((char*)subobject - 0x20, deleteFlags);
}
