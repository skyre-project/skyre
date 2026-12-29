// name: MovementAgentActorState::~MovementAgentActorState`adjustor{32}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentActorState's vtable for its +0x20 subobject (RTTI); adjustor thunk: this-0x20 then jmp sub_1411cafd0 = MovementAgentActorState::~MovementAgentActorState)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1411caf2c: adjustor thunk (-0x20) to sub_1411cafd0
#include "types/MovementAgentActorState.h"
#include "skd_derived.h"

extern "C" MovementAgentActorState* sub_1411caf2c(IMovementSetState* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return (MovementAgentActorState*)SKD_DERIVED(MovementAgentActorState, object)->DeletingDtor(flags);
}
