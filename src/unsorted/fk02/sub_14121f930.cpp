// name: MovementAgentActorAvoider::~MovementAgentActorAvoider`adjustor{40}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentActorAvoider's vtable for its +0x28 subobject (RTTI); adjustor thunk: this-0x28 then jmp sub_14121f980 = MovementAgentActorAvoider::~MovementAgentActorAvoider)
// Adjustor thunk shifting this by -0x28 and forwarding to sub_14121f980.
#include "types/IMovementQueryActorAvoidance.h"
#include "types/MovementAgentActorAvoider.h"
extern "C" MovementAgentActorAvoider* MovementAgentActorAvoider_dtor_1f980(void* self, char flags);  // 14121f980

extern "C" MovementAgentActorAvoider* sub_14121f930(IMovementQueryActorAvoidance* self, char deleteFlags /* src: GUESS (medium) */) {
    return MovementAgentActorAvoider_dtor_1f980((char*)self - 0x28, deleteFlags);
}
