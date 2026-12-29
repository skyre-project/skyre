// name: MovementAgentPathFollowerStandard::~MovementAgentPathFollowerStandard`adjustor{32}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentPathFollowerStandard's vtable for its +0x20 subobject (RTTI); adjustor thunk: this-0x20 then jmp sub_1411d2e30 = MovementAgentPathFollowerStandard::~MovementAgentPathFollowerStandard)
// Adjustor thunk (-0x20) forwarding to sub_1411d2e30.
#include "types/MovementAgentPathFollowerStandard.h"
struct MovementAgentPathFollowerStandard;
struct Opaque_1411d2a0c_a1;
extern "C" MovementAgentPathFollowerStandard* MovementAgentPathFollowerStandard_delete(void* self, unsigned char flags);  // 1411d2e30

extern "C" MovementAgentPathFollowerStandard* sub_1411d2a0c(Opaque_1411d2a0c_a1* subobject /* src: GUESS (medium) */, unsigned char deleteFlags /* src: GUESS (medium) */) {
    return MovementAgentPathFollowerStandard_delete((char*)subobject - 0x20, deleteFlags);
}
