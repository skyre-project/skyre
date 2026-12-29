// name: MovementPathManagerAgent::~MovementPathManagerAgent`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementPathManagerAgent's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_1411d5ac0 = MovementPathManagerAgent::~MovementPathManagerAgent)
// sub_1411d5978: adjustor thunk (-0x18) to sub_1411d5ac0
#include "types/MovementPathManagerAgent.h"
struct Opaque_1411d5978_a1;
extern "C" MovementPathManagerAgent* MovementPathManagerAgent_dtor_d5ac0(void* self, char flags);  // 1411d5ac0

extern "C" MovementPathManagerAgent* sub_1411d5978(Opaque_1411d5978_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementPathManagerAgent_dtor_d5ac0((char*)subobject - 0x18, deleteFlags);
}
