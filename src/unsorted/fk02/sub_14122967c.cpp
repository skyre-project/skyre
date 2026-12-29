// name: MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight`adjustor{32}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentPathFollowerFlight's vtable for its +0x20 subobject (RTTI); adjustor thunk: this-0x20 then jmp sub_1412296e0 = MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight)
// Adjustor thunk for scalar deleting destructor (offset -0x20)
#include "types/MovementAgentPathFollowerFlight.h"
struct MovementAgentPathFollowerFlight;
struct Opaque_14122967c_a1;
extern "C" void* MovementAgentPathFollowerFlight_dtor_296e0(MovementAgentPathFollowerFlight* self, char flags);  // 1412296e0

extern "C" MovementAgentPathFollowerFlight* sub_14122967c(Opaque_14122967c_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (MovementAgentPathFollowerFlight*)MovementAgentPathFollowerFlight_dtor_296e0((MovementAgentPathFollowerFlight*)((char*)subobject - 0x20), deleteFlags);
}
