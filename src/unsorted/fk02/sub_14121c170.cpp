// name: MovementPostUpdateArbiter::~MovementPostUpdateArbiter`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementPostUpdateArbiter's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_14121c1c0 = MovementPostUpdateArbiter::~MovementPostUpdateArbiter)
// Adjustor thunk (-0x18) to sub_14121c1c0
#include "types/MovementPostUpdateArbiter.h"
#include "skd_derived.h"

extern "C" MovementPostUpdateArbiter* sub_14121c170(IMovementQueryDeltas* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (MovementPostUpdateArbiter*)SKD_DERIVED(MovementPostUpdateArbiter, subobject)->DeletingDtor(deleteFlags);
}
