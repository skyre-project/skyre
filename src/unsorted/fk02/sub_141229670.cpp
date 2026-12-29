// name: MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentPathFollowerFlight's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_1412296e0 = MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight)
// sub_141229670: adjustor thunk (-0x18) to sub_1412296e0
#include "types/MovementAgentPathFollowerFlight.h"
struct MovementAgentPathFollowerFlight;
struct Opaque_141229670_a1;
extern "C" void* MovementAgentPathFollowerFlight_dtor_296e0(MovementAgentPathFollowerFlight* self, char flags);  // 1412296e0

extern "C" MovementAgentPathFollowerFlight* sub_141229670(Opaque_141229670_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (MovementAgentPathFollowerFlight*)MovementAgentPathFollowerFlight_dtor_296e0((MovementAgentPathFollowerFlight*)((char*)subobject - 0x18), deleteFlags);
}
