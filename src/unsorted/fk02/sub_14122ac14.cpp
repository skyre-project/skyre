// name: MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual`adjustor{40}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentPathFollowerVirtual's vtable for its +0x28 subobject (RTTI); adjustor thunk: this-0x28 then jmp sub_14122ac30 = MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual)
// sub_14122ac14 — adjustor{40} thunk to sub_14122ac30
#include "types/MovementAgentPathFollowerVirtual.h"
struct Opaque_14122ac14_a1;
extern "C" void* MovementAgentPathFollowerVirtual_dtor_2ac30(void* self, char freeFlag);  // 14122ac30

extern "C" MovementAgentPathFollowerVirtual* sub_14122ac14(Opaque_14122ac14_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (MovementAgentPathFollowerVirtual*)MovementAgentPathFollowerVirtual_dtor_2ac30((char*)subobject - 0x28, deleteFlags);
}
