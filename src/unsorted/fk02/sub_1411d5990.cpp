// name: MovementPathManagerArbiter::~MovementPathManagerArbiter`adjustor{32}'  // src: GUESS (confidence: high) (slot 0 of MovementPathManagerArbiter's vtable for its +0x20 subobject (RTTI); adjustor thunk: this-0x20 then jmp sub_1411d5b20 = MovementPathManagerArbiter::~MovementPathManagerArbiter)
// sub_1411d5990: adjustor thunk (-0x20) to sub_1411d5b20
#include "types/MovementPathManagerArbiter.h"
#include "skd_derived.h"

extern "C" void* sub_1411d5990(IMovementQueryPathingState* self, unsigned int flags) {
    return SKD_DERIVED(MovementPathManagerArbiter, self)->DeletingDtor(flags);
}
