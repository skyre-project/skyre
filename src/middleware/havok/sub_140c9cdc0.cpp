// name: hkAgent1nMachine_InvalidateTim  // src: HAVOK_SDK (hkpAgent1nMachine.h declares it; GUESS (confidence: high) that it is this one: resets every agent's time of separation and calls invalidateTimFunc)
// Forgets how long the children of the shape stay apart from the body, so that the next step tests all of them.
#include "havok_agent_track.h"
#include "havok_simd.h"

extern "C" void sub_140c9cdc0(hkpAgent1nTrack* track, const hkpCollisionInput* input) {
    using InvalidateFunction = void (*)(hkpAgentEntry* entry, void* data, const hkpCollisionInput* input);
    havok::ForEachAgent(
        *track, [](const hkpAgent1nSector*) {},
        [=](hkpAgentEntry* entry, void* data, havok::SeparatedAgentEntry* separated) {
            hkpAgentEntry* next = havok::NextEntry(entry);
            if (separated) {
                separated->timeOfSeparatingNormal = -1.0f;
                hksimd::Vec(separated->separatingNormal) = _mm_setzero_ps();
            }
            if (auto invalidate = (InvalidateFunction)havok::AgentFunctions(*input, entry).invalidateTimFunc) invalidate(entry, data, input);
            return next;
        });
}
