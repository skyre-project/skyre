// name: hkpAgentMachineUtil::calc1nStatistics  // src: LE_MAP (?calc1nStatistics@hkpAgentMachineUtil@@SAXABUhkpAgent1nTrack@@ABUhkpCollisionInput@@PAVhkStatisticsCollector@@@Z, matched by unique string "SectorPtrs")
// Reports the memory of the agents between a body and the children of a shape: the sectors, and what every agent allocated itself.
#include "havok_agent_track.h"
#include "havok_statistics.h"
extern "C" void hkStatisticsCollector_addNormalChunk(hkStatisticsCollector* collector, const char* name, const void* chunk, int usedSize, int allocatedSize);  // 140ab05c0: addNormalChunk

extern "C" void sub_140c26220(const hkpAgent1nTrack* track, const hkpCollisionInput* input, hkStatisticsCollector* collector) {
    using StatisticsFunction = void (*)(const hkpAgentEntry* entry, const void* data, const hkpCollisionInput* input, hkStatisticsCollector* collector);
    constexpr int kSectorHeaderSize = 0x10;

    havok::AddArray<sizeof(void*)>(collector, "SectorPtrs", track->sectors);
    havok::ForEachAgent(
        *track,
        [=](const hkpAgent1nSector* sector) {
            hkStatisticsCollector_addNormalChunk(collector, "Sector", sector, sector->bytesAllocated + kSectorHeaderSize, sizeof(hkpAgent1nSector));
        },
        [=](hkpAgentEntry* entry, void* data, havok::SeparatedAgentEntry*) {
            if (auto addStatistics = (StatisticsFunction)havok::AgentFunctions(*input, entry).calcStatisticsFunc) addStatistics(entry, data, input, collector);
            return havok::NextEntry(entry);
        });
}
