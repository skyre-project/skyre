// name: MovementTweenerAgentFixedDelta::~MovementTweenerAgentFixedDelta`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementTweenerAgentFixedDelta's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_141223300 = MovementTweenerAgentFixedDelta::~MovementTweenerAgentFixedDelta)
// sub_14122329c: adjustor thunk (-0x18) to sub_141223300
#include "types/IMovementTweenerAgent.h"
#include "types/MovementTweenerAgentFixedDelta.h"
struct MovementTweenerAgentFixedDelta;
extern "C" MovementTweenerAgentFixedDelta* MovementTweenerAgentFixedDelta_dtor_23300(MovementTweenerAgentFixedDelta* self, unsigned char flags);  // 141223300

extern "C" MovementTweenerAgentFixedDelta* sub_14122329c(IMovementTweenerAgent* self, unsigned char deleteFlags /* src: GUESS (medium) */) {
    return MovementTweenerAgentFixedDelta_dtor_23300((MovementTweenerAgentFixedDelta*)((char*)self - 0x18), deleteFlags);
}
