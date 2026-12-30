// name: hkpWorldOperationUtil::addEntityBP  // src: HAVOK_SDK (called from a matched function 0.721, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::addEntityBP(hkpWorld *,hkpEntity *))
// sub_140b5dd20: hkpWorld: add an entity's collidable to the broadphase. Builds an hkLocalArray of new pairs on the
// thread's LIFO allocator (capacity = world+0x418), updates the entity AABB (sub_140b67210), calls
// broadphase->addObject (vfunc +0x30) and hands the new pairs to the pair dispatcher (sub_140c04200).
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpWorldObject.h"
#include "types/hkpCollisionFilter.h"
#include "types/hkpBroadPhase.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <stdint.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b5dd20_ent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5dd20_ent {
    unsigned char _pad_0[0x50];
    unsigned char aabbMin[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char aabbMax[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5dd20_ent) == 0x68, "Struct_140b5dd20_ent layout");
}

namespace {
// Struct_140b5dd20_filt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5dd20_filt {
    unsigned char _pad_0[0x10];
    unsigned char collidableFilter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5dd20_filt) == 0x18, "Struct_140b5dd20_filt layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator instance
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int size);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* lifo, void* p, int size);  // 140aa3430
extern "C" void hkpEntityAabbUtil_entityBatchRecalcAabb(hkpProcessCollisionInput* islandOrMgr, void** entities, int n);  // 140b67210
extern "C" void hkpTypedBroadPhaseDispatcher_addPairs(void* dispatcher, void* pairs, int n, void* filter);  // 140c04200

namespace {
struct LifoAlloc {  // head of the per-thread memory router (TlsGetValue(DAT_14325a844))
    void* vtbl;
    void* pad08;
    int32_t slabSize;  // +0x10
    int32_t pad14;
    char* cur;                          // +0x18
    char* end;                          // +0x20
    char* firstNonLifoEnd;              // +0x28
};
struct LocalArray {  // hkLocalArray<hkpBroadPhaseHandlePair>: one stack object (retail rbp-0x40)
    void* data;                         // +0x00
    int32_t size;                       // +0x08
    int32_t capAndFlags;                // +0x0c
    void* localMemory;                  // +0x10
    int32_t initialCapacity;            // +0x18
    int32_t pad1c;
};
static_assert(sizeof(LocalArray) == 0x20, "hkLocalArray layout");
}

extern "C" void sub_140b5dd20(hkpWorld* self, hkpWorldObject* entity) {
    Struct_140b5dd20_ent* ent = (Struct_140b5dd20_ent*)entity;
    if (!entity->collidable.shape)
        return;
    int cap = self->broadPhaseQuerySize;
    LocalArray arr;
    arr.data = 0;
    arr.size = 0;
    arr.capAndFlags = 0x80000000;
    arr.initialCapacity = cap;
    void* mem;
    if (cap) {
        LifoAlloc* lifo = (LifoAlloc*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        mem = lifo->cur;
        int bytes = (0x10 * cap + 0x7f) & 0xffffff80u;
        char* next = (char*)mem + bytes;
        if (bytes > lifo->slabSize || next > lifo->end)
            mem = hkLifoAllocator_allocateFromNewSlab(lifo, bytes);
        else
            lifo->cur = next;
    } else {
        mem = 0;
    }
    arr.data = mem;
    arr.capAndFlags = cap | (int32_t)0x80000000;
    arr.localMemory = mem;
    hkpEntityAabbUtil_entityBatchRecalcAabb(self->collisionInput, (void**)&ent, 1);
    hkpBroadPhase* bp = self->broadPhase;
    __m128 aabb[2];
    aabb[0] = *(__m128*)ent->aabbMin;
    aabb[1] = *(__m128*)ent->aabbMax;
    typedef void (*AddObjectFn)(void*, void*, __m128*, LocalArray*);
    (*(AddObjectFn*)(*(char**)bp + 0x30))(bp, &entity->collidable.broadPhaseHandle.id, aabb, &arr);
    int n = arr.size;
    if (n > 0) {
        hkpCollisionFilter* filt = self->collisionFilter;
        hkpTypedBroadPhaseDispatcher_addPairs(self->broadPhaseDispatcher, arr.data, n, filt ? (char*)((Struct_140b5dd20_filt*)filt)->collidableFilter : 0);
        n = arr.size;
    }
    void* local = arr.localMemory;
    if (local == arr.data)
        n = 0;
    arr.size = n;
    int bytes = (0x10 * arr.initialCapacity + 0x7f) & 0xffffff80u;
    LifoAlloc* lifo = (LifoAlloc*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int aligned = (bytes + 0xf) & ~0xf;
    if (bytes > lifo->slabSize || (char*)local + aligned != lifo->cur || lifo->firstNonLifoEnd == local)
        hkLifoAllocator_slowBlockFree(lifo, local, aligned);
    else
        lifo->cur = (char*)local;
    arr.size = 0;
    if (arr.capAndFlags >= 0) {
        typedef void (*FreeFn)(void*, void*, int);
        (*(FreeFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, arr.data, (arr.capAndFlags & 0x3fffffff) << 4);
    }
}
