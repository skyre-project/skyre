// name: IsMarkerOfActiveQuest  // src: GUESS (confidence: medium) (tests the flag 11 of the quests that the marker and the ones linked to it belong to)
// Does this marker of the map belong to a quest whose objectives are shown? Markers at the same place are linked to each other.
#include <stddef.h>

struct TESQuest;

namespace {
constexpr unsigned kNoMarker = 0xFFFFFFFF;

struct MapMarker {
    char unk00[0x18];                   // 00
    int type;                           // 18
    int unk1C;                          // 1C
    unsigned next;                      // 20  its index, or kNoMarker
    unsigned unk24;                     // 24
    TESQuest* quest;                    // 28
    bool isQuestTarget;                 // 30
    char pad31[7];                      // 31
};
static_assert(offsetof(MapMarker, next) == 0x20 && offsetof(MapMarker, isQuestTarget) == 0x30 && sizeof(MapMarker) == 0x38, "layout");

struct MarkerArray {  // BSTArray
    MapMarker* markers;                 // 00
    void* unk08;                        // 08
    unsigned size;                      // 10
};
static_assert(offsetof(MarkerArray, size) == 0x10, "BSTArray layout");

enum MarkerType { kLinkedMarkers = 1,
                  kOtherMarker = 4 };  // src: GUESS (confidence: low)
}  // namespace

extern "C" bool TESQuest_GetActive(const TESQuest* quest);  // 1403d0720: is it shown in the HUD

static __forceinline bool IsShown(const TESQuest* quest) { return !quest || TESQuest_GetActive(quest); }

extern "C" bool sub_14099a4f0(const MapMarker* marker, const MarkerArray* markers) {
    if (marker->type != kOtherMarker && marker->isQuestTarget && IsShown(marker->quest))
        return true;
    if (marker->type != kLinkedMarkers)
        return false;
    bool isShown = false;
    for (unsigned i = marker->next; i != kNoMarker && !isShown; i = markers->markers[i].next) {
        if (i < markers->size)
            isShown = IsShown(markers->markers[i].quest);
    }
    return isShown;
}
