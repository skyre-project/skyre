// name: MovementStateTweener::~MovementStateTweener  // src: GUESS (confidence: medium) (adjustor thunk subtracting 0x18 from this, forwarding to deleting destructor sub_141233dc0)
// sub_141233dac: adjustor thunk (-0x18) to deleting destructor sub_141233dc0
#include "types/MovementStateTweener.h"
#include "skd_derived.h"

extern "C" MovementStateTweener* sub_141233dac(IMovementState* subobject /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    return (MovementStateTweener*)SKD_DERIVED(MovementStateTweener, subobject)->DeletingDtor(deleteFlags);
}
