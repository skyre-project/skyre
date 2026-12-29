// name: MovementTweenerArbiter::~MovementTweenerArbiter`adjustor{32}'  // src: GUESS (confidence: high) (slot 0 of MovementTweenerArbiter's vtable for its +0x20 subobject (RTTI); adjustor thunk: this-0x20 then jmp sub_141232e90 = MovementTweenerArbiter::~MovementTweenerArbiter)
// sub_141232cf8: adjuster thunk (-0x20) to sub_141232e90
#include "types/MovementTweenerArbiter.h"
struct MovementTweenerArbiter;
struct Opaque_141232cf8_a1;
extern "C" MovementTweenerArbiter* MovementTweenerArbiter_dtor_32e90(void* self, char deleteFlags);  // 141232e90

extern "C" MovementTweenerArbiter* sub_141232cf8(Opaque_141232cf8_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementTweenerArbiter_dtor_32e90((char*)subobject - 0x20, deleteFlags);
}
