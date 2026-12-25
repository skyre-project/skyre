// name: hkpDefaultWorldMemoryWatchDog::removeObjectsFromIsland  // src: HAVOK_SDK (between matched neighbours of the same object 0.713, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpDefaultWorldMemoryWatchDog::removeObjectsFromIsland(hkpSimulationIsland *,int,int,int &))
// Removes the entities of an island whose remove level is at least `minLevel` from the world, and reports the highest level among the others.
// Retail goes on only while the requested memory is there; if it is still missing after an entity, the next island is tried.
#include "types/hkpWorld.h"
#include "types/hkpEntity.h"
#include "types/hkpSimulationIsland.h"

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

extern "C" void sub_140b7a310(const hkpSimulationIsland* island, int minLevel, int freeMemoryRequested, int* highestLevelLeft) {
    for (int i = island->entities.unk08 - 1; i >= 0; --i) {
        hkpEntity* entity = ((hkpEntity**)island->entities.unk00)[i];
        const int level = entity->autoRemoveLevel;
        if (level < minLevel) {
            *highestLevelLeft = *highestLevelLeft > level ? *highestLevelLeft : level;
            continue;
        }
        unsigned char result;
        island->world->RemoveEntity(&result, (char*)entity);
        if (!hkMemorySystem_getInstance()->heapCanAllocTotal(freeMemoryRequested)) return;
    }
}
