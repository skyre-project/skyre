// name: MovementStateFollowPath::~MovementStateFollowPath`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementStateFollowPath's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_141234a80 = MovementStateFollowPath::~MovementStateFollowPath)
// Adjuster thunk (-0x18) forwarding to scalar deleting destructor sub_141234a80.
#include "types/MovementStateFollowPath.h"
#include <stdint.h>
#include "skd_derived.h"

extern "C" MovementStateFollowPath* sub_141234a6c(IMovementState* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (MovementStateFollowPath*)SKD_DERIVED(MovementStateFollowPath, subobject)->DeletingDtor(deleteFlags);
}
