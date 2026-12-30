// name: hkpContinuousSimulation::collideEntitiesBroadPhaseContinuous  // src: HAVOK_SDK (between matched neighbours of the same object 0.658, 6 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpContinuousSimulation::collideEntitiesBroadPhaseContinuous(hkpEntity * *,int,hkpWorld *,signed char *))
// sub_1410d4790: Havok hkpBroadPhase batch AABB gather, 3-axis sweep, and agent pair update
#include "types/hkMemoryRouter.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpBroadPhase.h"
#include "types/bhkMemorySystem.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_mon_push1_cur: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_mon_push1_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    unsigned char unk18[0x8];           // 18
};
}

namespace {
// Struct_1410d4790_outPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d4790_outPtr {
    unsigned char _pad_0[0x20];
    char* prefetchEntity;  // 20  src: GUESS (low)
};
}

namespace {
// Struct_1410d4790_aabbBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4790_aabbBuf {
    unsigned char _pad_0[0x8];
    int minZ;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d4790_aabbBuf) == 0xC, "Struct_1410d4790_aabbBuf layout");
}

namespace {
// Struct_1410d4790_d0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4790_d0 {
    unsigned char _pad_0[0x10];
    unsigned char pairFilter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d4790_d0) == 0x18, "Struct_1410d4790_d0 layout");
}

namespace {
// Struct_1410d4790_pf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4790_pf {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d4790_pf) == 0x28, "Struct_1410d4790_pf layout");
}

namespace {
// Struct_1410d4790_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d4790_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufferFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d4790_DAT_1420bce08) == 0x28, "Struct_1410d4790_DAT_1420bce08 layout");
}

namespace {
// Struct_1410d4790_coll: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d4790_coll {
    unsigned char _pad_0[0x44];
    unsigned char broadPhaseHandle;  // 44  src: GUESS (medium)
    unsigned char _pad_45[0xB];
    unsigned int baseMinX;                 // 50  src: GUESS (medium)
    int baseMinY;                          // 54  src: GUESS (medium)
    int baseMinZ;                          // 58  src: GUESS (medium)
    unsigned char expansionMinX;                // 5C  src: GUESS (medium)
    unsigned char expansionMinY;                // 5D  src: GUESS (medium)
    unsigned char expansionMinZ;                // 5E  src: GUESS (medium)
    unsigned char shift;                // 5F  src: GUESS (low)
    unsigned int baseMaxX;                 // 60  src: GUESS (medium)
    int baseMaxY;                          // 64  src: GUESS (medium)
    int baseMaxZ;                          // 68  src: GUESS (medium)
    unsigned char expansionMaxX;                // 6C  src: GUESS (medium)
    unsigned char expansionMaxY;                // 6D  src: GUESS (medium)
    unsigned char expansionMaxZ;                // 6E  src: GUESS (medium)
    unsigned char _pad_6F[0x1];
};
static_assert(sizeof(Struct_1410d4790_coll) == 0x70, "Struct_1410d4790_coll layout");
}

namespace {

struct Lifo {
    void* pad0;
    void* pad1;
    int slabSize;
    int pad3;
    char* cur;
    char* end;
    char* firstNonLifoEnd;
};

struct PairArr {
    char** data;
    int size;
    int capacityAndFlags;
    char** initialStorage;
    int initialCapacity;
    int pad;
};

struct MonStream {
    char* start;
    char* cur;
    char* end;
    char* timerEnd;
};

__forceinline void mon_push2(const char* s1, const char* s2, unsigned tlsIdx) {
    MonStream* m = (MonStream*)TlsGetValue(tlsIdx);
    char* c = m->cur;
    if (c < m->timerEnd) {
        *(const char**)c = s1;
        *(const char**)&((Struct_mon_push1_cur*)c)->unk10 = s2;
        *(unsigned*)&((Struct_mon_push1_cur*)c)->unk08 = __rdtsc();
        m->cur = (char*)&((Struct_mon_push1_cur*)c)->unk18[0];
    }
}

__forceinline void mon_push1(const char* s1, unsigned tlsIdx) {
    MonStream* m = (MonStream*)TlsGetValue(tlsIdx);
    char* c = m->cur;
    if (c < m->timerEnd) {
        *(const char**)c = s1;
        *(unsigned*)&((Struct_mon_push1_cur*)c)->unk08 = __rdtsc();
        m->cur = (char*)&((Struct_mon_push1_cur*)c)->unk10;
    }
}

}  // namespace

extern "C" unsigned DAT_14325a8e0;
extern "C" unsigned DAT_14325a844;
extern "C" void* DAT_1420bce08;
extern "C" char DAT_1419c09c0[];

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" unsigned long long hkMemorySystem_getInstance();  // 140abfb50
extern "C" void sub_140b58bc0(char* a);
extern "C" void sub_140b58c00(char* a);
extern "C" void hkpEntityAabbUtil_entityBatchRecalcAabb(hkpProcessCollisionInput* info, void* ents, int count);  // 140b67210
extern "C" void hkpTypedBroadPhaseDispatcher_removeDuplicates(PairArr* added, PairArr* removed);  // 140c03d90
extern "C" void hkpTypedBroadPhaseDispatcher_addPairs(char* self, char** e, int n, char** cmp);  // 140c04200
extern "C" void hkpTypedBroadPhaseDispatcher_removePairs(char* tbl, char** pair, int n);  // 140c042b0
extern "C" void sub_140c1efb0(char* a);
extern "C" void sub_140c1efd0(char* a);

extern "C" void sub_1410d4790(void* a1, char** entities /* src: GUESS (medium) */, unsigned int entityCount /* src: GUESS (medium) */, hkpWorld* world /* src: GUESS (medium) */, volatile unsigned char* exportFlag /* src: GUESS (medium) */) {
    (void)a1;
    if (!entityCount)
        return;

    unsigned int count = entityCount;
    mon_push2("LtBroadPhase", "StGatherAabbs", hkMonitorStream_m_instance);

    int initCap1 = world->broadPhaseUpdateSize;
    PairArr added;
    added.data = 0;
    added.size = 0;
    added.capacityAndFlags = 0x80000000;
    added.initialCapacity = initCap1;
    char** buf1;
    if (initCap1) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int sz = ((initCap1 << 4) + 0x7F) & ~0x7F;
        char* cur = lifo->cur;
        char* next = cur + sz;
        if (sz > lifo->slabSize || (uintptr_t)next > (uintptr_t)lifo->end)
            buf1 = (char**)hkLifoAllocator_allocateFromNewSlab(lifo, sz);
        else {
            lifo->cur = next;
            buf1 = (char**)cur;
        }
    } else {
        buf1 = 0;
    }
    added.data = buf1;
    added.capacityAndFlags = initCap1 | 0x80000000;
    int initCap2 = world->broadPhaseUpdateSize;
    added.initialStorage = buf1;

    PairArr removed;
    removed.data = 0;
    removed.size = 0;
    removed.capacityAndFlags = 0x80000000;
    removed.initialCapacity = initCap2;
    char** buf2;
    if (initCap2) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int sz = ((initCap2 << 4) + 0x7F) & ~0x7F;
        char* cur = lifo->cur;
        char* next = cur + sz;
        if (sz > lifo->slabSize || (uintptr_t)next > (uintptr_t)lifo->end)
            buf2 = (char**)hkLifoAllocator_allocateFromNewSlab(lifo, sz);
        else {
            lifo->cur = next;
            buf2 = (char**)cur;
        }
    } else {
        buf2 = 0;
    }
    removed.capacityAndFlags = initCap2 | 0x80000000;
    removed.data = buf2;
    removed.initialStorage = buf2;

    hkMemoryRouter* lifoAabb = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int aabbBytes = ((count << 5) + 0x7F) & ~0x7F;
    Struct_1410d4790_aabbBuf* aabbBuf = (Struct_1410d4790_aabbBuf*)lifoAabb->stack.cur;
    char* aabbNext = (char*)aabbBuf + aabbBytes;
    if (aabbBytes > lifoAabb->stack.slabSize || (uintptr_t)aabbNext > (uintptr_t)lifoAabb->stack.end)
        aabbBuf = (Struct_1410d4790_aabbBuf*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifoAabb, aabbBytes);
    else
        lifoAabb->stack.cur = aabbNext;

    hkMemoryRouter* lifoPtr = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int ptrBytes = ((count * 8) + 0x7F) & ~0x7F;
    char* ptrBuf = (char*)lifoPtr->stack.cur;
    char* ptrNext = ptrBuf + ptrBytes;
    if (ptrBytes > lifoPtr->stack.slabSize || (uintptr_t)ptrNext > (uintptr_t)lifoPtr->stack.end)
        ptrBuf = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifoPtr, ptrBytes);
    else
        lifoPtr->stack.cur = ptrNext;

    int rem = (int)count - 1;
    if (rem >= 0) {
        int* outAabb = &aabbBuf->minZ;
        ptrdiff_t delta = (char*)entities - ptrBuf;
        char** outPtr = (char**)ptrBuf;
        do {
            Struct_1410d4790_coll* coll = (Struct_1410d4790_coll*)*(char**)((char*)outPtr + delta);
            char* collLocal = (char*)coll;
            if (rem >= 4) {
                Struct_1410d4790_pf* pf = (Struct_1410d4790_pf*)((Struct_1410d4790_outPtr*)((char*)outPtr + delta))->prefetchEntity;
                _mm_prefetch((char*)&pf->collidable, _MM_HINT_T0);
            }
            *outPtr = (char*)&coll->broadPhaseHandle;
            if (coll->baseMinX > coll->baseMaxX) {
                hkpEntityAabbUtil_entityBatchRecalcAabb(world->collisionInput, &collLocal, 1);
            }
            unsigned char shift = coll->shift;
            ++outPtr;
            int minY = coll->baseMinY - ((int)coll->expansionMinY << shift);
            int minZ = coll->baseMinZ - ((int)coll->expansionMinZ << shift);
            int minX = (int)coll->baseMinX - ((int)coll->expansionMinX << shift);
            outAabb[0] = minZ;
            outAabb[-2] = minX;
            outAabb[-1] = minY;
            int maxY = coll->baseMaxY + ((int)coll->expansionMaxY << shift);
            int maxZ = coll->baseMaxZ + ((int)coll->expansionMaxZ << shift);
            int maxX = (int)coll->baseMaxX + ((int)coll->expansionMaxX << shift);
            outAabb[2] = maxX;
            outAabb[3] = maxY;
            outAabb[4] = maxZ;
            outAabb += 8;
            --rem;
        } while (rem >= 0);
    }

    mon_push1("St3AxisSweep", hkMonitorStream_m_instance);

    hkpBroadPhase* bp = world->broadPhase;
    if (bp->criticalSection)
        sub_140c1efb0((char*)bp);

    bp = world->broadPhase;
    bp->updateAabbsUint32(ptrBuf, aabbBuf, count, &added, &removed);

    bp = world->broadPhase;
    if (bp->criticalSection)
        sub_140c1efd0((char*)bp);

    {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int alignedBytes = (ptrBytes + 0xF) & ~0xF;
        if (ptrBytes > lifo->slabSize || ptrBuf + alignedBytes != lifo->cur || lifo->firstNonLifoEnd == ptrBuf)
            hkLifoAllocator_slowBlockFree(lifo, ptrBuf, alignedBytes);
        else
            lifo->cur = ptrBuf;
    }
    {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int alignedBytes = (aabbBytes + 0xF) & ~0xF;
        if (aabbBytes > lifo->slabSize || (char*)aabbBuf + alignedBytes != lifo->cur || lifo->firstNonLifoEnd == (char*)aabbBuf)
            hkLifoAllocator_slowBlockFree(lifo, aabbBuf, alignedBytes);
        else
            lifo->cur = (char*)aabbBuf;
    }

    if (added.size + removed.size > 0) {
        mon_push1("StRemoveDup", hkMonitorStream_m_instance);
        hkpTypedBroadPhaseDispatcher_removeDuplicates(&added, &removed);
    }

    if (exportFlag) {
        mon_push1("TtWaitForExport", hkMonitorStream_m_instance);
        while (*exportFlag != 1 && *exportFlag != 2) {
        }
        mon_push1(str_Et, hkMonitorStream_m_instance);
    }

    if (added.size + removed.size > 0) {
        mon_push1("StRemoveAgt", hkMonitorStream_m_instance);
        sub_140b58bc0((char*)world);
        hkpTypedBroadPhaseDispatcher_removePairs((char*)world->broadPhaseDispatcher, removed.data, removed.size);
        int addCount = added.size;
        bhkMemorySystem* memSys = (bhkMemorySystem*)hkMemorySystem_getInstance();
        bool ok = memSys->heapCanAllocTotal(addCount << 10);
        if (ok) {
            mon_push1("StAddAgt", hkMonitorStream_m_instance);
            Struct_1410d4790_d0* d0 = (Struct_1410d4790_d0*)*(char**)&world->collisionFilter;
            char** cmp = d0 ? (char**)&d0->pairFilter : 0;
            hkpTypedBroadPhaseDispatcher_addPairs((char*)world->broadPhaseDispatcher, added.data, added.size, cmp);
            sub_140b58c00((char*)world);
        } else {
            sub_140b58c00((char*)world);
        }
    }

    mon_push1("lt", hkMonitorStream_m_instance);

    {
        char** initSt = removed.initialStorage;
        if (initSt == removed.data)
            removed.size = 0;
        int lifoSz = ((removed.initialCapacity << 4) + 0x7F) & ~0x7F;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int alignedBytes = (lifoSz + 0xF) & ~0xF;
        if (lifoSz > lifo->slabSize || (char*)initSt + alignedBytes != lifo->cur || lifo->firstNonLifoEnd == (char*)initSt)
            hkLifoAllocator_slowBlockFree(lifo, initSt, alignedBytes);
        else
            lifo->cur = (char*)initSt;

        int capFlags = removed.capacityAndFlags;
        removed.size = 0;
        if (capFlags >= 0) {
            (*(void(__fastcall**)(void*, void*, unsigned int))((Struct_1410d4790_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufferFree)(
                &hkContainerHeapAllocator_s_alloc, removed.data, (capFlags & 0x3FFFFFFF) << 4);
        }
        removed.data = 0;
        removed.capacityAndFlags = 0x80000000;
    }

    {
        char** initSt = added.initialStorage;
        if (initSt == added.data)
            added.size = 0;
        int lifoSz = ((added.initialCapacity << 4) + 0x7F) & ~0x7F;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int alignedBytes = (lifoSz + 0xF) & ~0xF;
        if (lifoSz > lifo->slabSize || (char*)initSt + alignedBytes != lifo->cur || lifo->firstNonLifoEnd == (char*)initSt)
            hkLifoAllocator_slowBlockFree(lifo, initSt, alignedBytes);
        else
            lifo->cur = (char*)initSt;

        int capFlags = added.capacityAndFlags;
        added.size = 0;
        if (capFlags >= 0) {
            (*(void(__fastcall**)(void*, void*, unsigned int))((Struct_1410d4790_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufferFree)(
                &hkContainerHeapAllocator_s_alloc, added.data, (capFlags & 0x3FFFFFFF) << 4);
        }
    }
}
