// name: MovementPathManagerArbiter::~MovementPathManagerArbiter`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementPathManagerArbiter's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_1411d5b20 = MovementPathManagerArbiter::~MovementPathManagerArbiter)
// sub_1411d5984: adjustor thunk (-0x18) forwarding to sub_1411d5b20.
#include "types/MovementPathManagerArbiter.h"
#include "skd_derived.h"

extern "C" void* sub_1411d5984(IMovementSetGoal* self, unsigned int flags) {
    return SKD_DERIVED(MovementPathManagerArbiter, self)->DeletingDtor(flags);
}
