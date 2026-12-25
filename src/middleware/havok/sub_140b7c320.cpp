// name: hkpWorldMemoryUtil::checkMemoryForIntegration  // src: HAVOK_SDK (called from a matched function 0.924, 5 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldMemoryUtil::checkMemoryForIntegration(hkpWorld *))
// Makes sure that the solver will get its memory for the next step. The island that needs the largest buffer is split where that is
// possible; where it is not, the memory watch dog has to take constraints out of it.
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"

namespace {

struct MemUsageInfo {  // hkpWorld::MemUsageInfo
    int maxRuntimeBlockSize;             // 00
    unsigned int pad04;                  // 04
    hkpSimulationIsland* largestIsland;  // 08
};
static_assert(sizeof(MemUsageInfo) == 0x10, "MemUsageInfo layout");

struct MemorySystemCalls {  // hkMemorySystem
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual bool solverCanAllocSingleBlock(int numBytes);  // 38
};
struct WatchDogCalls {  // hkWorldMemoryAvailableWatchDog
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void reduceConstraintsInIsland(const MemUsageInfo& usage, int attempt);  // 28
};

}  // namespace

extern "C" void hkpWorld_lock(hkpWorld* world);  // 140b58b50: hkpWorld::lock
extern "C" void hkpWorld_unlock(hkpWorld* world);  // 140b58b80: hkpWorld::unlock
extern "C" void hkpWorld_calcRequiredSolverBufferSize(const hkpWorld* world, MemUsageInfo* usage);  // 140b58080: hkpWorld::calcRequiredSolverBufferSize
extern "C" void hkpWorldOperationUtil_updateIslandActiveState(hkpWorld* world, hkpSimulationIsland* island);  // 140b608c0: splits the island into those that are not connected
extern "C" WatchDogCalls* hkpWorld_GetMemoryWatchDog(hkpWorld* world);  // 140b58b00: hkpWorld::getMemoryWatchDog
extern "C" MemorySystemCalls* hkMemorySystem_getInstance();  // 140abfb50: hkMemorySystem::getInstance
extern "C" unsigned char hkpSimulationIsland_isFullyConnected_7b970(hkpSimulationIsland* island);  // 140b7b970: hkpSimulationIsland::isFullyConnected

// The byte at +0x31 holds three flags of two bits each; the one in the middle asks for a split.
constexpr unsigned char kSplitCheckMask = 0x0C;
constexpr unsigned char kSplitCheckRequested = 0x04;
static __forceinline unsigned char& FlagsOf(hkpSimulationIsland* island) { return (unsigned char&)island->actionListCleanupNeeded; }

static __forceinline bool IsMemoryEnough(const MemUsageInfo& usage) { return hkMemorySystem_getInstance()->solverCanAllocSingleBlock(usage.maxRuntimeBlockSize); }

extern "C" void sub_140b7c320(hkpWorld* world) {
    hkpWorld_lock(world);
    const unsigned int desiredIslandSize = world->minDesiredIslandSize;

    MemUsageInfo usage;
    hkpWorld_calcRequiredSolverBufferSize(world, &usage);
    for (int attempt = 1; !IsMemoryEnough(usage); ++attempt) {
        while ((FlagsOf(usage.largestIsland) & kSplitCheckMask) && world->minDesiredIslandSize > 0) {
            const int oldSize = usage.maxRuntimeBlockSize;
            hkpSimulationIsland* const oldIsland = usage.largestIsland;
            hkpWorldOperationUtil_updateIslandActiveState(world, oldIsland);
            hkpWorld_calcRequiredSolverBufferSize(world, &usage);
            const bool isUnchanged = usage.largestIsland == oldIsland && usage.maxRuntimeBlockSize == oldSize;
            if (isUnchanged) world->minDesiredIslandSize >>= 1;  // allow smaller islands
        }
        if (IsMemoryEnough(usage)) continue;

        hkpSimulationIsland* const island = usage.largestIsland;
        if (hkpSimulationIsland_isFullyConnected_7b970(island) || world->minDesiredIslandSize == 0) {
            hkpWorld_GetMemoryWatchDog(world)->reduceConstraintsInIsland(usage, attempt);
            hkpWorld_calcRequiredSolverBufferSize(world, &usage);
        } else {
            unsigned char& flags = FlagsOf(island);
            flags = (flags & ~kSplitCheckMask) | kSplitCheckRequested;
        }
    }

    world->minDesiredIslandSize = desiredIslandSize;
    hkpWorld_unlock(world);
}
