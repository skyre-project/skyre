// name: hkAgent1nMachine_WarpTime  // src: GUESS (confidence: high) (moves every agent's time of separation and calls warpTimeFunc; named like hkAgent1nMachine_InvalidateTim)
// The clock jumps from one time to another: separations that were measured at the old time stay valid, the others are forgotten.
#include "havok_agent_track.h"

extern "C" void sub_140c9cf10(hkpAgent1nTrack* track, float oldTime, float newTime, const hkpCollisionInput* input) {
    using WarpTimeFunction = void (*)(hkpAgentEntry* entry, void* data, float oldTime, float newTime, const hkpCollisionInput* input);
    havok::ForEachAgent(
        *track, [](const hkpAgent1nSector*) {},
        [=](hkpAgentEntry* entry, void* data, havok::SeparatedAgentEntry* separated) {
            if (separated) {
                const float time = separated->timeOfSeparatingNormal;
                separated->timeOfSeparatingNormal = time < oldTime || time > oldTime ? -1.0f : newTime;
            }
            hkpAgentEntry* next = havok::NextEntry(entry);
            if (auto warpTime = (WarpTimeFunction)havok::AgentFunctions(*input, entry).warpTimeFunc) warpTime(entry, data, oldTime, newTime, input);
            return next;
        });
}
