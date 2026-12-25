// name: MovementAgentActorState::~MovementAgentActorState`adjustor{32}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentActorState's vtable for its +0x20 subobject (RTTI); adjustor thunk: this-0x20 then jmp sub_1411cafd0 = MovementAgentActorState::~MovementAgentActorState)
// sub_1411caf2c: adjustor thunk (-0x20) to sub_1411cafd0
#include "types/MovementAgentActorState.h"
#include "skd_derived.h"

extern "C" MovementAgentActorState* sub_1411caf2c(IMovementSetState* a1, char a2) {
    return (MovementAgentActorState*)SKD_DERIVED(MovementAgentActorState, a1)->DeletingDtor(a2);
}
