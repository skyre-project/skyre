// name: hkConvexListAgent3::calcStatistics  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667; declared void hkConvexListAgent3::calcStatistics(hkpAgentEntry *,void *,hkpCollisionInput const &,hkStatisticsCollector *))
// Counts the memory of the children's entries. A list that is treated as one convex shape has none.
#include "types/hkStatisticsCollector.h"

struct hkpAgentEntry;
struct hkpCollisionInput;

namespace {
struct ConvexListData {
    unsigned char unk00[0xB];           // 00
    unsigned char flags;                // 0B
    unsigned char unk0C[8];             // 0C
    unsigned char track[0x10];          // 14  hkpAgent1nTrack, not aligned
};
static_assert(sizeof(ConvexListData) == 0x24, "ConvexListData layout");
}  // namespace

extern "C" void hkpAgentMachineUtil_calc1nStatistics(const void* track, const hkpCollisionInput* input, hkStatisticsCollector* collector);  // 140c26220: calc1nStatistics

extern "C" void sub_140c319f0(const hkpAgentEntry* /*entry*/, const ConvexListData* data, const hkpCollisionInput* input, hkStatisticsCollector* collector) {
    constexpr unsigned char kIsOneShape = 0x20;
    if (data->flags & kIsOneShape) return;
    collector->pushDir("hkConvexListAgent3");
    hkpAgentMachineUtil_calc1nStatistics(data->track, input, collector);
    collector->popDir();
}
