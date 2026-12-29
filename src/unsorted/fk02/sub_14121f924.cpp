// name: MovementAgentActorAvoider::~MovementAgentActorAvoider`adjustor{32}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentActorAvoider's vtable for its +0x20 subobject (RTTI); adjustor thunk: this-0x20 then jmp sub_14121f980 = MovementAgentActorAvoider::~MovementAgentActorAvoider)
// Adjustor thunk (-0x20) to sub_14121f980.
#include "types/MovementAgentActorAvoider.h"
struct Opaque_14121f924_self;
extern "C" MovementAgentActorAvoider* MovementAgentActorAvoider_dtor_1f980(void* self, char flags);  // 14121f980

extern "C" MovementAgentActorAvoider* sub_14121f924(Opaque_14121f924_self* self, char deleteFlags /* src: GUESS (medium) */) {
    return MovementAgentActorAvoider_dtor_1f980((char*)self - 0x20, deleteFlags);
}
