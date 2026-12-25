// name: hkpAgentMachineUtil::calcNnStatistics  // src: LE_MAP (matched by call graph: the one unmatched callee of a matched caller)
// Reports the memory of the agents between pairs of bodies: the sectors, and what every agent and its contact manager allocated.
#include "havok_object.h"
#include "types/hkStatisticsCollector.h"
#include "types/hkpAgentNnEntry.h"
#include "types/hkpAgentNnSector.h"
#include "types/hkpAgentNnTrack.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpContactMgr.h"
extern "C" void hkStatisticsCollector_addNormalChunk(hkStatisticsCollector* collector, const char* name, const void* chunk, int usedSize, int allocatedSize);  // 140ab05c0: addNormalChunk

namespace {
enum StreamCommand {  // hkAgent3::StreamCommand; the flags 4 and 8 can be added to a call
    kStreamCall = 2,
    kStreamCallWithTim = 4,
    kStreamCallAgent = 6,
    kStreamCallWithTransform = 10,
    kStreamCallWithTimAndTransform = 12,
    kStreamCallAgentWithTransform = 14,
};
}  // namespace

extern "C" void sub_140c25f30(const hkpAgentNnTrack* track, const hkpCollisionInput* input, hkStatisticsCollector* collector) {
    using StatisticsFunction = void (*)(const hkpAgentNnEntry* entry, const void* data, const hkpCollisionInput* input, hkStatisticsCollector* collector);
    const auto usedBytes = [track](int sector) {
        return sector == track->sectors.size - 1 ? (int)track->bytesUsedInLastSector : (int)sizeof(hkpAgentNnSector);
    };

    for (int i = 0; i < track->sectors.size; ++i)
        hkStatisticsCollector_addNormalChunk(collector, "Sector", track->sectors.items[i], usedBytes(i), sizeof(hkpAgentNnSector));

    for (int i = 0; i < track->sectors.size; ++i) {
        const char* position = (const char*)track->sectors.items[i];
        const char* end = position + usedBytes(i);
        for (; position < end; position += ((const hkpAgentNnEntry*)position)->size) {
            const auto* entry = (const hkpAgentNnEntry*)position;
            const void* data;
            switch (entry->streamCommand) {
            case kStreamCall:
            case kStreamCallAgent:
            case kStreamCallWithTransform:
            case kStreamCallAgentWithTransform:
                data = position + 0x30;
                break;
            case kStreamCallWithTim:
            case kStreamCallWithTimAndTransform:  // the separation of the bodies comes first
                data = position + 0x40;
                break;
            default:
                continue;
            }
            auto addStatistics = (StatisticsFunction)input->dispatcher->agent3Func[entry->agentType].calcStatisticsFunc;
            if (addStatistics) addStatistics(entry, data, input, collector);
            collector->addReferencedObject("ContactMgr", entry->contactMgr, 0);
        }
    }
}
