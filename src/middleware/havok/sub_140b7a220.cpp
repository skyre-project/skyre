// name: hkpDefaultWorldMemoryWatchDog::freeHeapMemoryTillRequestedAmountIsAvailable  // src: HAVOK_SDK (vtable slot 0x4 of hkpDefaultWorldMemoryWatchDog, declared by hkWorldMemoryAvailableWatchDog: void freeHeapMemoryTillRequestedAmountIsAvailable(hkpWorld* world))
// Removes objects from the world until enough memory is free: first those with the highest remove level, then, as long as some are left,
// those with the next lower one. Objects of level 0 and below stay.
#include "types/hkpDefaultWorldMemoryWatchDog.h"
#include "types/hkpWorld.h"

struct hkpSimulationIsland;

struct MemorySystemCalls {  // hkMemorySystem
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual bool heapCanAllocTotal(int numBytes);  // 40
};
extern "C" MemorySystemCalls* hkMemorySystem_getInstance();  // 140abfb50: hkMemorySystem::getInstance
extern "C" void hkpDefaultWorldMemoryWatchDog_removeObjectsFromIsland(hkpSimulationIsland* island, int minLevel, int freeMemoryRequested, int* highestLevelLeft);  // 140b7a310: removeObjectsFromIsland

extern "C" void sub_140b7a220(const hkpDefaultWorldMemoryWatchDog* self, const hkpWorld* world) {
    constexpr int kHighestLevel = 127;
    const int requested = self->freeHeapMemoryRequested;
    const auto& active = world->activeSimulationIslands;
    const auto& inactive = world->inactiveSimulationIslands;

    int highestLevelLeft;
    for (int level = kHighestLevel;; level = highestLevelLeft) {
        highestLevelLeft = 0;
        // The active islands from the last to the first, then the inactive ones, counted -1, -2, ...
        for (int i = active.size - 1; i >= -inactive.size; --i) {
            if (i >= active.size) {  // removing objects also removed islands
                i = active.size - 1;
                if (i < -inactive.size) return;
            }
            hkpDefaultWorldMemoryWatchDog_removeObjectsFromIsland(i >= 0 ? active.items[i] : inactive.items[-1 - i], level, requested, &highestLevelLeft);
            if (hkMemorySystem_getInstance()->heapCanAllocTotal(requested)) return;
        }
        if (highestLevelLeft <= 0) return;
    }
}
