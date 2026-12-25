// name: hkpAgentMachineUtil::calcNnStatisticsContactMgrsOnly  // src: LE_MAP (?calcNnStatisticsContactMgrsOnly@hkpAgentMachineUtil@@SAXABUhkpAgentNnTrack@@PAVhkStatisticsCollector@@@Z, matched by unique string "ContactMgr")
// Counts the memory of a track of collision agents: its sectors and the contact managers of the agents in them.
#include "havok_statistics.h"
#include "types/hkpAgentNnSector.h"
#include "types/hkpAgentNnTrack.h"

namespace {
struct AgentEntry {  // hkpAgentEntry and hkpAgentNnEntry
    unsigned char streamCommand;        // 00
    unsigned char unk01[2];             // 01
    unsigned char size;                 // 03
    unsigned char unk04[4];             // 04
    hkReferencedObject* contactMgr;     // 08
};

// The stream commands of entries that have a contact manager (hkAgent3::StreamCommand).
bool HasContactMgr(const AgentEntry& entry) {
    switch (entry.streamCommand) {
    case 0x2:
    case 0x4:
    case 0x6:
    case 0xA:
    case 0xC:
    case 0xE: return true;
    default: return false;
    }
}
}  // namespace

extern "C" void sub_140c260c0(const hkpAgentNnTrack* track, hkStatisticsCollector* collector) {
    havok::AddArray<(int)sizeof(hkpAgentNnSector*)>(collector, "Sectors", track->sectors);
    for (int i = 0; i < track->sectors.size; ++i) {
        const char* begin = (const char*)track->sectors.items[i];
        const bool isLast = i == track->sectors.size - 1;
        const char* end = begin + (isLast ? track->bytesUsedInLastSector : (int)sizeof(hkpAgentNnSector));
        for (const char* position = begin; position < end;) {
            const AgentEntry& entry = *(const AgentEntry*)position;
            if (HasContactMgr(entry)) collector->addReferencedObject("ContactMgr", entry.contactMgr, 0);
            position += entry.size;
        }
    }
}
