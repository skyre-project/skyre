// name: hkpWorld::findInitialContactPointsOfAllEntities  // src: HAVOK_SDK (matching code (stage lsh, score 0.940))
// Walks two pointer arrays on the object (+0x40/+0x48 and +0x50/+0x58), calling sub_140b57f70 per element.
#include "types/hkpWorld.h"
#include "types/hkpSimulationIsland.h"

extern "C" void hkpWorld_findInitialContactPoints(hkpWorld* self, void* p2, void* p3);  // 140b57f70

extern "C" void sub_140b57fe0(hkpWorld* world /* src: GUESS (high) */) {
    int ebp = 0;
    int edi = 0;
    if (world->activeSimulationIslands.size > 0) {
        long long rsi = 0;
        do {
            hkpSimulationIsland* e = (hkpSimulationIsland*)*(char**)(rsi + (char*)world->activeSimulationIslands.data);
            hkpWorld_findInitialContactPoints(world, e->entities.unk00, (void*)(unsigned long long)(*(unsigned int*)&e->entities.unk08));
            ++ebp;
            rsi += 8;
        } while (ebp < world->activeSimulationIslands.size);
    }
    if (world->inactiveSimulationIslands.size > 0) {
        long long rsi = 0;
        do {
            hkpSimulationIsland* e = (hkpSimulationIsland*)*(char**)(rsi + (char*)world->inactiveSimulationIslands.data);
            hkpWorld_findInitialContactPoints(world, e->entities.unk00, (void*)(unsigned long long)(*(unsigned int*)&e->entities.unk08));
            ++edi;
            rsi += 8;
        } while (edi < world->inactiveSimulationIslands.size);
    }
}
