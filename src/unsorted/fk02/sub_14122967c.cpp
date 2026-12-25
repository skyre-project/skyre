// name: MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight`adjustor{32}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentPathFollowerFlight's vtable for its +0x20 subobject (RTTI); adjustor thunk: this-0x20 then jmp sub_1412296e0 = MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight)
// Adjustor thunk for scalar deleting destructor (offset -0x20)
#include "types/MovementAgentPathFollowerFlight.h"
struct MovementAgentPathFollowerFlight;
struct Opaque_14122967c_a1;
extern "C" void* MovementAgentPathFollowerFlight_dtor_296e0(MovementAgentPathFollowerFlight* a1, char a2);  // 1412296e0

extern "C" MovementAgentPathFollowerFlight* sub_14122967c(Opaque_14122967c_a1* a1, char a2) {
    return (MovementAgentPathFollowerFlight*)MovementAgentPathFollowerFlight_dtor_296e0((MovementAgentPathFollowerFlight*)((char*)a1 - 0x20), a2);
}
