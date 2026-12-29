// name: MovementAgentActorAvoider::~MovementAgentActorAvoider`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentActorAvoider's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_14121f980 = MovementAgentActorAvoider::~MovementAgentActorAvoider)
// sub_14121f918: adjustor thunk (-0x18) to sub_14121f980
#include "types/IMovementPlannerAgent.h"
#include "types/MovementAgentActorAvoider.h"

extern "C" MovementAgentActorAvoider* MovementAgentActorAvoider_dtor_1f980(void* self, char flags);  // 14121f980

extern "C" MovementAgentActorAvoider* sub_14121f918(IMovementPlannerAgent* self, char deleteFlags /* src: GUESS (medium) */) {
    return MovementAgentActorAvoider_dtor_1f980((char*)self - 0x18, deleteFlags);
}
