// name: MovementPathManagerAgentStaticAvoider::~MovementPathManagerAgentStaticAvoider`adjustor{24}'  // src: GUESS (confidence: medium) (slot 0 of MovementPathManagerAgentStaticAvoider's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_14121d370 = MovementPathManagerAgentStaticAvoider::~MovementPathManagerAgentStaticAvoider)
// sub_14121d2cc: [thunk]: adjustor{24} to scalar deleting destructor sub_14121d370
#include "types/MovementPathManagerAgentStaticAvoider.h"
struct MovementPathManagerAgentStaticAvoider;
struct Opaque_14121d2cc_a1;

extern "C" MovementPathManagerAgentStaticAvoider* MovementPathManagerAgentStaticAvoider_dtor_1d370(MovementPathManagerAgentStaticAvoider* self, char flags);  // 14121d370

extern "C" MovementPathManagerAgentStaticAvoider* sub_14121d2cc(Opaque_14121d2cc_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementPathManagerAgentStaticAvoider_dtor_1d370((MovementPathManagerAgentStaticAvoider*)((char*)subobject - 0x18), deleteFlags);
}
