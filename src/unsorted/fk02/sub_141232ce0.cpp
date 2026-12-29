// name: MovementTweenerAgent::~MovementTweenerAgent`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementTweenerAgent's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_141232e30 = MovementTweenerAgent::~MovementTweenerAgent)
// Adjustor thunk (-0x18) to sub_141232e30
#include "types/MovementTweenerAgent.h"
struct MovementTweenerAgent;
struct Opaque_141232ce0_a1;
extern "C" MovementTweenerAgent* MovementTweenerAgent_dtor_32e30(MovementTweenerAgent* self, char deleteFlags);  // 141232e30

extern "C" MovementTweenerAgent* sub_141232ce0(Opaque_141232ce0_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementTweenerAgent_dtor_32e30((MovementTweenerAgent*)((char*)subobject - 0x18), deleteFlags);
}
