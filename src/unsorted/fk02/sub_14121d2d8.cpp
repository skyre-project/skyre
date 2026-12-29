// name: MovementPathManagerAgentStaticAvoider::~MovementPathManagerAgentStaticAvoider`adjustor{32}'  // src: GUESS (confidence: medium) (slot 0 of MovementPathManagerAgentStaticAvoider's vtable for its +0x20 subobject (RTTI); adjustor thunk: this-0x20 then jmp sub_14121d370 = MovementPathManagerAgentStaticAvoider::~MovementPathManagerAgentStaticAvoider)
// Adjustor thunk (-0x20) forwarding to sub_14121d370.
#include "types/MovementPathManagerAgentStaticAvoider.h"
#include "skd_derived.h"

extern "C" MovementPathManagerAgentStaticAvoider* sub_14121d2d8(IMovementQueryStaticAvoider* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (MovementPathManagerAgentStaticAvoider*)SKD_DERIVED(MovementPathManagerAgentStaticAvoider, subobject)->DeletingDtor(deleteFlags);
}
