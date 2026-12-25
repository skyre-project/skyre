// name: MovementMessageActivateDoor::~MovementMessageActivateDoor  // src: GUESS (confidence: high) (adjustor thunk subtracting 0x18 and tail-calling the named deleting destructor)
// Adjustor thunk (-0x18) forwarding to deleting destructor sub_1412178a0.
#include "types/MovementMessageActivateDoor.h"
#include "skd_derived.h"

extern "C" MovementMessageActivateDoor* sub_141217894(IPathFollowerAction* a1, char a2) {
    return (MovementMessageActivateDoor*)SKD_DERIVED(MovementMessageActivateDoor, a1)->DeletingDtor(a2);
}
