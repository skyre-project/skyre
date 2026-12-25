// havok_agent_track.h -- walking over the agents of a collision with many children (hkpAgent1nTrack): the entries follow each
// other in sectors, and each says what kind it is, how long it is and which agent type handles it.
// Names src: HAVOK_SDK (hkpAgent1nTrack, hkpAgent1nSector, hkpAgentEntry, hkAgent3::StreamCommand, hkpCollisionDispatcher)
// and GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include <stddef.h>
#include "types/_hk.h"
#include "types/hkpAgent1nSector.h"
#include "types/hkpAgent1nTrack.h"
#include "types/hkpAgentEntry.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpCollisionInput.h"

namespace havok {

enum StreamCommand {
    kStreamNull = 0,
    kStreamEnd = 1,
    kStreamCall = 2,
    kStreamCallFlipped = 3,
    kStreamCallWithTim = 4,
    kStreamCallWithTimFlipped = 5,
    kStreamCallAgent = 6,
    kStreamWithTransform = 8,  // a flag
};

struct SeparatedAgentEntry : hkpAgentEntry {  // the entry of a command "with tim"
    unsigned char unk04[8];                   // 04
    float timeOfSeparatingNormal;             // 0C
    clib::hkVector4f separatingNormal;        // 10
};
static_assert(offsetof(SeparatedAgentEntry, separatingNormal) == 0x10 && sizeof(SeparatedAgentEntry) == 0x20, "SeparatedAgentEntry layout");

__forceinline hkpAgentEntry* NextEntry(hkpAgentEntry* entry) { return (hkpAgentEntry*)((char*)entry + entry->size); }

// Calls visit(entry, agent's data, entry with its separation or null) for every agent; it returns the entry to go on with.
template <class OnSector, class Visit>
__forceinline void ForEachAgent(const hkpAgent1nTrack& track, OnSector onSector, Visit visit) {
    for (int i = 0;; ++i) {
        hkpAgent1nSector* sector = track.sectors.items[i];
        auto* entry = (hkpAgentEntry*)sector->data;
        const auto* end = (const hkpAgentEntry*)(sector->data + sector->bytesAllocated);
        onSector(sector);
        do {
            switch (entry->streamCommand) {
                case kStreamNull:
                    entry = NextEntry(entry);
                    break;
                case kStreamEnd:
                    return;
                case kStreamCall:
                case kStreamCallFlipped:
                case kStreamCallAgent:
                case kStreamWithTransform | kStreamCall:
                case kStreamWithTransform | kStreamCallFlipped:
                case kStreamWithTransform | kStreamCallAgent:
                    entry = visit(entry, (char*)entry + 0x10, nullptr);
                    break;
                case kStreamCallWithTim:
                case kStreamCallWithTimFlipped:
                case kStreamWithTransform | kStreamCallWithTim:
                case kStreamWithTransform | kStreamCallWithTimFlipped: {
                    auto* separated = static_cast<SeparatedAgentEntry*>(entry);
                    entry = visit(entry, (char*)(separated + 1), separated);
                    break;
                }
            }
        } while (entry < end);
    }
}

__forceinline const hkpCollisionDispatcher__Agent3FuncsIntern& AgentFunctions(const hkpCollisionInput& input, const hkpAgentEntry* entry) {
    return input.dispatcher->agent3Func[entry->agentType];
}

}  // namespace havok
