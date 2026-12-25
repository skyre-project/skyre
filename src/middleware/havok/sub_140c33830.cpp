// name: hkpCollectionCollectionAgent3::calcStatistics  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667; declared void hkpCollectionCollectionAgent3::calcStatistics(hkpAgentEntry *,void *,hkpCollisionInput const &,hkStatisticsCollector *))
// Counts the memory of the children's entries.
#include "types/hkStatisticsCollector.h"

struct hkpAgentEntry;
struct hkpCollisionInput;

extern "C" void hkpAgentMachineUtil_calc1nStatistics(const void* track, const hkpCollisionInput* input, hkStatisticsCollector* collector);  // 140c26220: calc1nStatistics

extern "C" void sub_140c33830(const hkpAgentEntry* /*entry*/, const char* agentData, const hkpCollisionInput* input, hkStatisticsCollector* collector) {
    constexpr int kTrackOffset = 8;
    collector->pushDir("hkpCollectionCollectionAgent3");
    hkpAgentMachineUtil_calc1nStatistics(agentData + kTrackOffset, input, collector);
    collector->popDir();
}
