// name: hkAgent1nMachine_Destroy  // src: LE_MAP (_hkAgent1nMachine_Destroy, grow rv6 G1)
// Ends the collision of a body with many children: destroys the agent of every child and frees the sectors that hold them.
#include "havok_agent_track.h"
#include "havok_object.h"

struct hkpConstraintOwner;
struct hkpContactMgr;

namespace {
typedef void (*DestroyFunc)(hkpAgentEntry* entry, void* agentData, hkpContactMgr* contactMgr, hkpConstraintOwner* owner, hkpCollisionDispatcher* dispatcher);

__forceinline void FreeSector(hkpAgent1nSector* sector) {
    constexpr int kSectorBytes = 0x200;
    if (sector) havok::ThreadRouter()->heap->blockFree(sector, kSectorBytes);
}
}  // namespace

extern "C" void sub_140c9cbf0(hkpAgent1nTrack* track, hkpCollisionDispatcher* dispatcher, hkpContactMgr* contactMgr, hkpConstraintOwner* owner) {
    int sectorIndex = -1;
    havok::ForEachAgent(
        *track,
        [&](hkpAgent1nSector*) {
            if (sectorIndex >= 0) FreeSector(track->sectors.items[sectorIndex]);  // the one before is done
            ++sectorIndex;
        },
        [&](hkpAgentEntry* entry, void* agentData, havok::SeparatedAgentEntry*) {
            hkpAgentEntry* next = havok::NextEntry(entry);
            ((DestroyFunc)dispatcher->agent3Func[entry->agentType].destroyFunc)(entry, agentData, contactMgr, owner, dispatcher);
            return next;
        });
    FreeSector(track->sectors.items[sectorIndex]);
    havok::FreeArray<(int)sizeof(hkpAgent1nSector*)>(track->sectors);
}
