// name: MovementMessageActivateDoor::~MovementMessageActivateDoor  // src: GUESS (confidence: high) (adjustor thunk subtracting 0x18 and tail-calling the named deleting destructor)
// Adjustor thunk (-0x18) forwarding to deleting destructor sub_1412178a0.
#include "types/MovementMessageActivateDoor.h"
#include "skd_derived.h"

extern "C" MovementMessageActivateDoor* sub_141217894(IPathFollowerAction* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (MovementMessageActivateDoor*)SKD_DERIVED(MovementMessageActivateDoor, subobject)->DeletingDtor(deleteFlags);
}
