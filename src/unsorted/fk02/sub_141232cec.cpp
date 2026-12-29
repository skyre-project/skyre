// name: MovementTweenerArbiter::~MovementTweenerArbiter`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementTweenerArbiter's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_141232e90 = MovementTweenerArbiter::~MovementTweenerArbiter)
// sub_141232cec: adjustor thunk (-0x18) forwarding to sub_141232e90
#include "types/MovementTweenerArbiter.h"
struct MovementTweenerArbiter;
struct Opaque_141232cec_a1;
extern "C" MovementTweenerArbiter* MovementTweenerArbiter_dtor_32e90(void* self, char deleteFlags);  // 141232e90

extern "C" MovementTweenerArbiter* sub_141232cec(Opaque_141232cec_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementTweenerArbiter_dtor_32e90((char*)subobject - 0x18, deleteFlags);
}
