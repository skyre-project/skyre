// name: hkpWorld::removeAll  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared void hkpWorld::removeAll(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b5be80: rebuilds two pointer arrays at a1+0x40/+0x50, removes an entry from a1+0x40, frees the scratch buffer, then tail-calls sub_140b6c3f0.
#include "types/hkMemoryAllocator.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b5be80_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5be80_e {
    unsigned char _pad_0[0x60];
    void* entities;                        // 60  src: GUESS (medium)
    int entityCount;                          // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140b5be80_e) == 0x70, "Struct_140b5be80_e layout");
}

extern "C" char DAT_1420bce00[];
extern "C" void hkpWorld_removeEntityBatch(hkpWorld* self, void** ents, int n);  // 140b55500
extern "C" void sub_140b61f30(char* a, char* b);
extern "C" void hkArrayUtil_AppendElements8(void* arr, void* alloc, void* ent, int n);  // 140b5ce10
extern "C" uint64_t hkpWorldCallbackUtil_fireWorldRemoveAll(hkpWorld* self);  // 140b6c3f0

namespace {
struct Scratch {
    void* p;
    unsigned n;
    int cap;
};
}

extern "C" long long sub_140b5be80(hkpWorld* self) {
    Scratch s;
    int index;
    int innerIndex;
    unsigned entityIndex;
    unsigned lastEntityIndex;

    self->removePhantomBatch((long long*)self->phantoms.data, self->phantoms.size);
    index = 0;
    s.p = 0;
    s.n = 0;
    s.cap = 0x80000000u;
    if (self->activeSimulationIslands.size > 0) {
        long long activeOffset = 0;
        do {
            Struct_140b5be80_e* e = (Struct_140b5be80_e*)*(char**)((char*)self->activeSimulationIslands.data + activeOffset);
            hkArrayUtil_AppendElements8(&s, hkContainerTempAllocator_s_alloc, e->entities, e->entityCount);
            ++index;
            activeOffset += 8;
        } while (index < self->activeSimulationIslands.size);
    }
    innerIndex = 0;
    if (self->inactiveSimulationIslands.size > 0) {
        long long inactiveOffset = 0;
        do {
            Struct_140b5be80_e* e = (Struct_140b5be80_e*)*(char**)((char*)self->inactiveSimulationIslands.data + inactiveOffset);
            hkArrayUtil_AppendElements8(&s, hkContainerTempAllocator_s_alloc, e->entities, e->entityCount);
            ++innerIndex;
            inactiveOffset += 8;
        } while (innerIndex < self->inactiveSimulationIslands.size);
    }
    hkpSimulationIsland* fixedIsland = self->fixedIsland;
    entityIndex = 0;
    if (fixedIsland->entities.unk08 <= 0) {
        entityIndex = 0xFFFFFFFFu;
    } else {
        long long fixedIndex = 0;
        long long* unk00 = (long long*)fixedIsland->entities.unk00;
        while (*unk00 != (long long)self->fixedRigidBody) {
            ++entityIndex;
            ++fixedIndex;
            ++unk00;
            if (fixedIndex >= fixedIsland->entities.unk08) {
                entityIndex = 0xFFFFFFFFu;
                break;
            }
        }
    }
    lastEntityIndex = s.n + entityIndex;
    hkArrayUtil_AppendElements8(&s, hkContainerTempAllocator_s_alloc, fixedIsland->entities.unk00, fixedIsland->entities.unk08);
    s.n = s.n - 1;
    if ((int)s.n != (int)lastEntityIndex) {
        ((void**)s.p)[(int)lastEntityIndex] = ((void**)s.p)[(int)s.n];
    }
    hkpWorld_removeEntityBatch(self, (void**)s.p, s.n);
    s.n = 0;
    if (s.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(s.p, ((unsigned)s.cap & 0x3fffffffu) << 3);
    }
    if (!*(char*)&self->wantSimulationIslands) {
        sub_140b61f30((char*)self, ((char**)*(char**)&self->activeSimulationIslands.data)[self->activeSimulationIslands.size - 1]);
        char* lastIsland = ((char**)*(char**)&self->activeSimulationIslands.data)[self->activeSimulationIslands.size - 1];
        if (lastIsland)
            (*(void (**)(void*, int))(*(char**)lastIsland))(lastIsland, 1);
        --self->activeSimulationIslands.size;
    }
    return hkpWorldCallbackUtil_fireWorldRemoveAll(self);
}
