// name: AreMarkersInSameWorld  // src: GUESS (confidence: medium) (follows the parent worldspaces of the first and the last entry that is set)
// Do the first and the last valid entry of the list belong to the same world? A worldspace inside another one counts as the outer one.
#include <stddef.h>

struct TESWorldSpace;

namespace {
struct WorldEntry {
    bool isValid;                       // 00
    char pad01[7];                      // 01
    TESWorldSpace* world;               // 08
    void* unk10;                        // 10
};
static_assert(sizeof(WorldEntry) == 0x18, "layout");

struct WorldArray {  // BSTArray
    WorldEntry* entries;                // 00
    void* unk08;                        // 08
    unsigned size;                      // 10
};
static_assert(offsetof(WorldArray, size) == 0x10, "BSTArray layout");
}  // namespace

extern "C" TESWorldSpace* TESWorldSpace_GetParentWorldSimple(TESWorldSpace* world);  // 14030e090: its parent

static __forceinline TESWorldSpace* OutermostWorld(TESWorldSpace* world) {
    while (TESWorldSpace_GetParentWorldSimple(world))
        world = TESWorldSpace_GetParentWorldSimple(world);
    return world;
}

extern "C" bool sub_14099a5a0(const WorldArray* worlds) {
    if (!worlds)
        return true;
    TESWorldSpace* first = nullptr;
    TESWorldSpace* last = nullptr;
    for (unsigned i = 0; i < worlds->size; ++i) {
        const WorldEntry& entry = worlds->entries[i];
        if (!entry.isValid)
            continue;
        last = entry.world;
        if (!first)
            first = entry.world;
    }
    if (!first || !last)
        return true;
    TESWorldSpace* firstOutermost = OutermostWorld(first);
    return firstOutermost == OutermostWorld(last);
}
