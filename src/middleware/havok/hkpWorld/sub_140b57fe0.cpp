// name: hkpWorld::findInitialContactPointsOfAllEntities  // src: HAVOK_SDK (matching code (stage lsh, score 0.940))
// Walks two pointer arrays on the object (+0x40/+0x48 and +0x50/+0x58), calling sub_140b57f70 per element.
#include "types/hkpWorld.h"

namespace {
// Struct_140b57fe0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b57fe0_e {
    unsigned char _pad_0[0x60];
    void* entities;                        // 60  src: GUESS (medium)
    unsigned int entityCount;                 // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140b57fe0_e) == 0x70, "Struct_140b57fe0_e layout");
}
extern "C" void hkpWorld_findInitialContactPoints(hkpWorld* self, void* p2, void* p3);  // 140b57f70

extern "C" void sub_140b57fe0(hkpWorld* world /* src: GUESS (high) */) {
    int ebp = 0;
    int edi = 0;
    if (world->activeSimulationIslands.size > 0) {
        long long rsi = 0;
        do {
            Struct_140b57fe0_e* e = (Struct_140b57fe0_e*)*(char**)(rsi + (char*)world->activeSimulationIslands.data);
            hkpWorld_findInitialContactPoints(world, e->entities, (void*)(unsigned long long)e->entityCount);
            ++ebp;
            rsi += 8;
        } while (ebp < world->activeSimulationIslands.size);
    }
    if (world->inactiveSimulationIslands.size > 0) {
        long long rsi = 0;
        do {
            Struct_140b57fe0_e* e = (Struct_140b57fe0_e*)*(char**)(rsi + (char*)world->inactiveSimulationIslands.data);
            hkpWorld_findInitialContactPoints(world, e->entities, (void*)(unsigned long long)e->entityCount);
            ++edi;
            rsi += 8;
        } while (edi < world->inactiveSimulationIslands.size);
    }
}
