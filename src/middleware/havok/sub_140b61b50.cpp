// name: hkpWorldOperationUtil::cleanupDirtyIslands  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.429, 3 matched callees agree; declared static void hkpWorldOperationUtil::cleanupDirtyIslands(hkpWorld *))
// Catches up with the work that was put off while the world was in use: for every island that was marked, closes the gaps in its
// list of actions, activates or deactivates it, and merges it with others if it has become small.
#include <stddef.h>
#include "havok_bit_flags.h"
#include "types/hkpEntity.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"

struct hkpAction;

namespace {
struct IslandFlags {  // the bit fields of hkpSimulationIsland from +31 on
    unsigned char splitCheckRequested : 2;  // 31
    unsigned char isSparse : 2;
    unsigned char actionListCleanupNeeded : 2;
    unsigned char allowIslandLocking : 2;
    unsigned char isInActiveIslandsArray : 2;  // 32
    unsigned char activeMark : 2;
    unsigned char tryToIncreaseIslandSizeMark : 2;
    unsigned char inIntegrateJob : 2;
};
static_assert(sizeof(IslandFlags) == 2 && offsetof(hkpSimulationIsland, actionListCleanupNeeded) == 0x31, "IslandFlags layout");

constexpr unsigned short kNotDirty = 0xFFFF;  // an index that no island has

__forceinline IslandFlags& FlagsOf(hkpSimulationIsland* island) { return (IslandFlags&)island->actionListCleanupNeeded; }
__forceinline clib::hkArrayOf<hkpEntity*>& EntitiesOf(hkpSimulationIsland* island) { return (clib::hkArrayOf<hkpEntity*>&)island->entities; }
__forceinline int SizeOf(hkpSimulationIsland* island) {
    return EntitiesOf(island).size > island->numConstraints ? EntitiesOf(island).size : island->numConstraints;
}
}  // namespace

typedef bool* (*IslandLess)(bool* result, const hkpSimulationIsland* a, const hkpSimulationIsland* b);
extern "C" bool* sub_140b61f60(bool* result, const hkpSimulationIsland* a, const hkpSimulationIsland* b);
extern "C" void hkAlgorithm_quickSortRecursive_61fa0(hkpSimulationIsland** islands, int first, int last, IslandLess less);  // 140b61fa0: hkAlgorithm::quickSortRecursive
extern "C" hkpSimulationIsland* hkpWorldOperationUtil_findInactiveIslandToMerge(hkpWorld* self, clib::hkArrayOf<hkpSimulationIsland*>* islands, int size, hkpSimulationIsland* island);  // 140b62160: a small island to merge with; null if there is none
extern "C" void hkpWorldOperationUtil_internalActivateIsland(hkpWorld* world, hkpSimulationIsland* island, bool isNew);  // 140b5eae0: internalActivateIsland
extern "C" void hkpWorldOperationUtil_internalDeactivateIsland(hkpWorld* world, hkpSimulationIsland* island);  // 140b5ed40: internalDeactivateIsland
extern "C" void hkpWorldOperationUtil_internalMergeTwoIslands(hkpWorld* world, hkpSimulationIsland* a, hkpSimulationIsland* b);  // 140b5eef0: internalMergeTwoIslands
extern "C" void EmptyFunction_58ae0(hkpWorld* self);  // 140b58ae0

static __forceinline void RemoveNullActions(hkpSimulationIsland* island) {
    auto& actions = (clib::hkArrayOf<hkpAction*>&)island->actions;
    int firstGap = 0;
    while (firstGap < actions.size && actions.items[firstGap]) ++firstGap;
    if (firstGap >= actions.size) return;
    int numKept = firstGap;
    for (int i = firstGap + 1; i < actions.size; ++i)
        if (actions.items[i]) actions.items[numKept++] = actions.items[i];
    havok::Reserve(actions, havok::ContainerHeap(), numKept);
    actions.size = numKept;
}

// The merged island can be either of the two: it is found again through one of its bodies.
static __forceinline void MergeWithSmallIslands(hkpWorld* world, hkpSimulationIsland* island) {
    while (hkpSimulationIsland* other = hkpWorldOperationUtil_findInactiveIslandToMerge(world, &world->activeSimulationIslands, SizeOf(island), island)) {
        const hkpEntity* body = EntitiesOf(island).items[0];
        hkpWorldOperationUtil_internalMergeTwoIslands(world, island, other);
        island = body->simulationIsland;
    }
}

extern "C" void sub_140b61b50(hkpWorld* world) {
    clib::hkArrayOf<hkpSimulationIsland*>& dirtyIslands = world->dirtySimulationIslands;
    if (dirtyIslands.size == 0) return;
    if (dirtyIslands.size > 1) hkAlgorithm_quickSortRecursive_61fa0(dirtyIslands.items, 0, dirtyIslands.size - 1, sub_140b61f60);
    for (int i = 0; i < dirtyIslands.size; ++i)
        if (dirtyIslands.items[i]) dirtyIslands.items[i]->dirtyListIndex = i;

    while (dirtyIslands.size != 0) {
        hkpSimulationIsland* island = dirtyIslands.items[dirtyIslands.size - 1];
        --dirtyIslands.size;
        if (!island) continue;
        island->dirtyListIndex = kNotDirty;
        IslandFlags& flags = FlagsOf(island);
        if (flags.actionListCleanupNeeded) {
            RemoveNullActions(island);
            flags.actionListCleanupNeeded = 0;
        }
        if (flags.activeMark != flags.isInActiveIslandsArray) {
            if (flags.activeMark)
                hkpWorldOperationUtil_internalActivateIsland(world, island, true);
            else
                hkpWorldOperationUtil_internalDeactivateIsland(world, island);
        } else if (flags.tryToIncreaseIslandSizeMark && flags.activeMark) {
            flags.tryToIncreaseIslandSizeMark = 0;
            MergeWithSmallIslands(world, island);
        }
    }
    EmptyFunction_58ae0(world);
}
