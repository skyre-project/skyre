// name: MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight`adjustor{40}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentPathFollowerFlight's vtable for its +0x28 subobject (RTTI); adjustor thunk: this-0x28 then jmp sub_1412296e0 = MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight)
// Adjuster thunk (-0x28) to scalar deleting destructor sub_1412296e0.
#include "types/MovementAgentPathFollowerFlight.h"
struct Opaque_141229688_a1;

extern "C" void** MovementAgentPathFollowerFlight_dtor_296e0(void** self, char flags);  // 1412296e0

extern "C" MovementAgentPathFollowerFlight* sub_141229688(Opaque_141229688_a1* self, char flags) {
    return (MovementAgentPathFollowerFlight*)MovementAgentPathFollowerFlight_dtor_296e0(reinterpret_cast<void**>((char*)self - 0x28), flags);
}
