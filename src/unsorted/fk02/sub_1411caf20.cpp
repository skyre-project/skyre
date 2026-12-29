// name: MovementAgentActorState::~MovementAgentActorState`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentActorState's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_1411cafd0 = MovementAgentActorState::~MovementAgentActorState)
// Adjusts `this` by -0x18 and tail-calls sub_1411cafd0 (adjustor thunk).
#include "types/MovementAgentActorState.h"
struct MovementAgentActorState;
struct Opaque_1411caf20_a1;
extern "C" MovementAgentActorState* MovementAgentActorState_dtor_cafd0(MovementAgentActorState* self, char freeSelf);  // 1411cafd0

extern "C" MovementAgentActorState* sub_1411caf20(Opaque_1411caf20_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementAgentActorState_dtor_cafd0((MovementAgentActorState*)((char*)subobject - 0x18), deleteFlags);
}
