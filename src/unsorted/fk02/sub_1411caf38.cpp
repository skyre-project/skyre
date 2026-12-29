// name: MovementAgentActorState::~MovementAgentActorState`adjustor{40}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentActorState's vtable for its +0x28 subobject (RTTI); adjustor thunk: this-0x28 then jmp sub_1411cafd0 = MovementAgentActorState::~MovementAgentActorState)
// Adjustor thunk (-0x28) to deleting destructor sub_1411cafd0.
#include "types/MovementAgentActorState.h"
#include <stdint.h>
#include "skd_derived.h"

extern "C" MovementAgentActorState* sub_1411caf38(IMovementQueryState* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (MovementAgentActorState*)SKD_DERIVED(MovementAgentActorState, subobject)->DeletingDtor(deleteFlags);
}
