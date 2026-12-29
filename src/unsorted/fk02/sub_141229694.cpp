// name: MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight`adjustor{48}'  // src: GUESS (confidence: high) (slot 0 of MovementAgentPathFollowerFlight's vtable for its +0x30 subobject (RTTI); adjustor thunk: this-0x30 then jmp sub_1412296e0 = MovementAgentPathFollowerFlight::~MovementAgentPathFollowerFlight)
// sub_141229694: adjustor thunk (-0x30) to scalar deleting destructor sub_1412296e0
#include "types/MovementAgentPathFollowerFlight.h"
struct MovementAgentPathFollowerFlight;
extern "C" void* MovementAgentPathFollowerFlight_dtor_296e0(MovementAgentPathFollowerFlight* self, char flags);  // 1412296e0

extern "C" MovementAgentPathFollowerFlight* sub_141229694(void** subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (MovementAgentPathFollowerFlight*)(MovementAgentPathFollowerFlight_dtor_296e0((MovementAgentPathFollowerFlight*)((char*)subobject - 0x30), deleteFlags));
}
