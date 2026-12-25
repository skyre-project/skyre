// name: Agent3Track_warpTime  // src: GUESS (confidence: medium) (the warpTime slot of the agent3 table sub_140c318d0 fills; passes the time jump on to the agents of its own track)
// sub_140c31a70: the simulation clock jumps; an agent that keeps a track of child agents moves their times of separation
// too, unless a flag says the track is not in use.
#include "types/hkpAgent1nTrack.h"

struct hkpCollisionInput;

extern "C" void hkAgent1nMachine_WarpTime(hkpAgent1nTrack* track, float oldTime, float newTime, const hkpCollisionInput* input);  // 140c9cf10: hkAgent1nMachine_WarpTime

namespace {
const unsigned char kNoTrack = 0x20;  // src: GUESS (low) (when set the agent has no child agents to move)

// src: SHAPE (the agent data as this function reads it)
struct Struct_140c31a70_agent {
    unsigned char _pad_0[0xB];
    unsigned char flags;  // 0B
    unsigned char _pad_C[0x8];
    unsigned char track[0x10];  // 14  an hkpAgent1nTrack, at an offset its alignment would not allow
};
static_assert(sizeof(Struct_140c31a70_agent) == 0x24, "Struct_140c31a70_agent layout");
}

extern "C" void sub_140c31a70(void* entry /* src: GUESS (medium) */, Struct_140c31a70_agent* agent /* src: GUESS (medium) */, float oldTime /* src: GUESS (high) */,
                              float newTime /* src: GUESS (high) */, const hkpCollisionInput* input /* src: GUESS (high) */) {
    if (agent->flags & kNoTrack)
        return;
    hkAgent1nMachine_WarpTime((hkpAgent1nTrack*)agent->track, oldTime, newTime, input);
}
