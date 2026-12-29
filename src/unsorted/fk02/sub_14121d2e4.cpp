// name: MovementPathManagerAgentStaticAvoider::~MovementPathManagerAgentStaticAvoider`adjustor{40}'  // src: GUESS (confidence: medium) (slot 0 of MovementPathManagerAgentStaticAvoider's vtable for its +0x28 subobject (RTTI); adjustor thunk: this-0x28 then jmp sub_14121d370 = MovementPathManagerAgentStaticAvoider::~MovementPathManagerAgentStaticAvoider)
// sub_14121d2e4: adjustor thunk (-0x28) forwarding to sub_14121d370
#include "types/MovementPathManagerAgentStaticAvoider.h"
#include "skd_derived.h"

extern "C" MovementPathManagerAgentStaticAvoider* sub_14121d2e4(IMovementSetStaticAvoider* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (MovementPathManagerAgentStaticAvoider*)SKD_DERIVED(MovementPathManagerAgentStaticAvoider, subobject)->DeletingDtor(deleteFlags);
}
