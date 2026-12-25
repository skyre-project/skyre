// name: hkpWorldAgentUtil::getIslandFromAgentEntry  // src: HAVOK_SDK (called from a matched function 0.780; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkpSimulationIsland * hkpWorldAgentUtil::getIslandFromAgentEntry(hkpAgentNnEntry *,hkpSimulationIsland *,hkpSimulationIsland *))
// An agent belongs to one of two islands: returns the one whose agent track has the sector the entry lies in. The shorter track is searched.
#include "types/hkpAgentNnEntry.h"
#include "types/hkpAgentNnSector.h"
#include "types/hkpAgentNnTrack.h"
#include "types/hkpSimulationIsland.h"

static __forceinline const hkpAgentNnTrack& TrackOf(const hkpSimulationIsland* island, const hkpAgentNnEntry* entry) {
    constexpr unsigned char kNarrowphase = 2;
    return entry->nnTrackType == kNarrowphase ? (const hkpAgentNnTrack&)island->narrowphaseAgentTrack : (const hkpAgentNnTrack&)island->midphaseAgentTrack;
}

static __forceinline bool Contains(const hkpAgentNnTrack& track, const hkpAgentNnEntry* entry) {
    for (int i = 0; i < track.sectors.size; ++i) {
        const hkpAgentNnSector* sector = track.sectors.items[i];
        if ((const void*)sector <= entry && (const void*)entry < sector + 1) return true;
    }
    return false;
}

extern "C" hkpSimulationIsland* sub_140b7f030(const hkpAgentNnEntry* entry, hkpSimulationIsland* islandA, hkpSimulationIsland* islandB) {
    const hkpAgentNnTrack& trackA = TrackOf(islandA, entry);
    const hkpAgentNnTrack& trackB = TrackOf(islandB, entry);
    const bool isSearchingA = trackA.sectors.size <= trackB.sectors.size;
    const bool isFound = Contains(isSearchingA ? trackA : trackB, entry);
    return isFound == isSearchingA ? islandA : islandB;
}
