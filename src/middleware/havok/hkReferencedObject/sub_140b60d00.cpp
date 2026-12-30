// name: hkpWorldOperationUtil::addActionsToEntitysIsland  // src: HAVOK_SDK (called from a matched function 0.726, 5 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::addActionsToEntitysIsland(hkpWorld *,hkpEntity *,hkArray<hkpAction *,hkContainerHeapAllocator> &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b60d00: for each entry in a3, runs the per-item callbacks against a1/a2 and frees the temp buffer via the global allocator vtable.
#include "types/hkpRigidBody.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"
#include "types/hkpEntity.h"
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b60d00_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b60d00_a3 {
    unsigned char _pad_0[0x8];
    int size;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b60d00_a3) == 0xC, "Struct_140b60d00_a3 layout");
}

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpWorldOperationUtil_mergeIslands(hkpWorld* self, char* a, char* b);  // 140b5eea0
extern "C" void hkpSimulationIsland_addAction(char* self, char* item);  // 140b7bda0
extern "C" char DAT_1420bce08[];

namespace {
struct Buf {
    char* data;
    int count;
    unsigned cap;
    char inl[0x78];
};
}

extern "C" void sub_140b60d00(hkpWorld* world, hkpEntity* entity, Struct_140b60d00_a3* actionsToBeMoved) {
    int index = 0;
    hkpSimulationIsland* simulationIsland = entity->simulationIsland;
    Buf b;
    b.data = b.inl;
    b.count = 0;
    b.cap = 0x80000010u;
    int capacity = 0x80000010u;
    if (actionsToBeMoved->size > 0) {
        long long offset = 0;
        do {
            hkpSimulationIsland* fixedIsland = world->fixedIsland;
            char* act = *(char**)(*(char**)actionsToBeMoved + offset);
            if (simulationIsland == fixedIsland) {
                hkpSimulationIsland_addAction((char*)fixedIsland, act);
                hkReferencedObject_RemoveReference((RefObj*)act);
            } else {
                hkpSimulationIsland_addAction((char*)simulationIsland, act);
                hkReferencedObject_RemoveReference((RefObj*)act);
                b.count = 0;
                (*(void (**)(char*, Buf*))(*(char**)act + 0x20))(act, &b);
                int count = b.count;
                int entityIndex = 0;
                if (count > 0) {
                    long long entityOffset = 0;
                    do {
                        hkpRigidBody* entityA = (hkpRigidBody*)*(char**)(b.data + entityOffset);
                        if ((char*)entityA != ((char*)entity) && entityA->motion.type != 5 && entity->motion.type != 5 && (char*)entityA->simulationIsland != (char*)entity->simulationIsland) {
                            hkpWorldOperationUtil_mergeIslands(entityA->world, (char*)entityA, (char*)entity);
                            count = b.count;
                        }
                        ++entityIndex;
                        entityOffset += 8;
                    } while (entityIndex < count);
                }
            }
            ++index;
            offset += 8;
        } while (index < actionsToBeMoved->size);
        capacity = b.cap;
    }
    b.count = 0;
    if (capacity >= 0) {
        unsigned int n = ((unsigned int)capacity & 0x3fffffffu) * 8u;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(b.data, n);
    }
}
