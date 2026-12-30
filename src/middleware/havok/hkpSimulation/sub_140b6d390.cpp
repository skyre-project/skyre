// name: hkpSimulation::collideEntitiesBroadPhaseDiscrete  // src: HAVOK_SDK (called from a matched function 0.710, 6 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpSimulation::collideEntitiesBroadPhaseDiscrete(hkpEntity * *,int,hkpWorld *))
// sub_140b6d390: Havok broadphase AABB update and pair management
#include "types/hkMemoryRouter.h"
#include "types/hkpBroadPhase.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/bhkMemorySystem.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_TraceStep_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TraceStep_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140b6d390_d0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6d390_d0 {
    unsigned char _pad_0[0x10];
    unsigned char pairFilter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6d390_d0) == 0x18, "Struct_140b6d390_d0 layout");
}

namespace {
// Struct_140b6d390_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6d390_item {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6d390_item) == 0x28, "Struct_140b6d390_item layout");
}

namespace {
// Struct_140b6d390_p20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6d390_p20 {
    unsigned char _pad_0[0x24];
    unsigned char broadPhaseHandle[0xC];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int cachedAabb;                 // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6d390_p20) == 0x34, "Struct_140b6d390_p20 layout");
}

namespace {
// Struct_140b6d390_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b6d390_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b6d390_DAT_1420bce08) == 0x28, "Struct_140b6d390_DAT_1420bce08 layout");
}

namespace {
// Struct_140b6d390_c0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6d390_c0 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* splitName;                        // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b6d390_c0) == 0x20, "Struct_140b6d390_c0 layout");
}

namespace {
struct Lifo {
    void* v0;
    void* v8;
    int32_t maxChunk;
    int32_t pad14;
    char* cur;
    char* end;
    char* firstNonEmpty;
};

struct PairArr {
    char** data;
    int32_t size;
    int32_t capacityAndFlags;
    char** localData;
    int32_t initialCapacity;
    int32_t pad1C;
};

struct TraceBuf {
    void* v0;
    char* cur;
    void* v10;
    char* end;
};

__forceinline void TraceStep(uint32_t tlsIdx, const char* name) {
    TraceBuf* tb = (TraceBuf*)TlsGetValue(tlsIdx);
    char* c = tb->cur;
    if (c < tb->end) {
        *(const char**)c = name;
        *(uint32_t*)&((Struct_TraceStep_cur*)c)->unk08 = __rdtsc();
        tb->cur = (char*)&((Struct_TraceStep_cur*)c)->unk10[0];
    }
}
}

extern "C" uint32_t DAT_14325a8e0;
extern "C" uint32_t DAT_14325a844;
extern "C" void* DAT_1420bce08;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" unsigned long long hkMemorySystem_getInstance();  // 140abfb50
extern "C" void hkpEntityAabbUtil_entityBatchRecalcAabb(hkpProcessCollisionInput* self, void* p, int count);  // 140b67210
extern "C" void hkpTypedBroadPhaseDispatcher_removeDuplicates(PairArr* added, PairArr* removed);  // 140c03d90
extern "C" void hkpTypedBroadPhaseDispatcher_addPairs(char* self, char** e, int n, char** cmp);  // 140c04200
extern "C" void hkpTypedBroadPhaseDispatcher_removePairs(char* tbl, char** pair, int n);  // 140c042b0
extern "C" void SetHkOutOfMemoryState(unsigned int a);  // 140c1eca0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140b6d390(char** entities /* src: GUESS (high) */, unsigned int numEntities /* src: GUESS (high) */, hkpWorld* world /* src: GUESS (high) */) {
    TraceBuf* tb0 = (TraceBuf*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b6d390_c0* c0 = (Struct_140b6d390_c0*)tb0->cur;
    if ((char*)c0 < tb0->end) {
        c0->label = "LtBroadPhase";
        c0->splitName = "StInitMem";
        c0->timeStamp = __rdtsc();
        tb0->cur = (char*)&c0->unk18;
    }

    PairArr added;
    int32_t cap1 = world->broadPhaseUpdateSize;
    added.data = nullptr;
    added.size = 0;
    added.capacityAndFlags = 0x80000000;
    added.initialCapacity = cap1;
    char** buf1 = nullptr;
    if (cap1) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t sz = ((cap1 << 4) + 0x7F) & ~0x7F;
        char* cur = lifo->cur;
        char* next = cur + sz;
        if (sz > lifo->maxChunk || next > lifo->end) {
            cur = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, sz);
        } else {
            lifo->cur = next;
        }
        buf1 = (char**)cur;
    }
    added.data = buf1;
    added.capacityAndFlags = cap1 | 0x80000000;
    int32_t cap2 = world->broadPhaseUpdateSize;
    added.localData = buf1;

    PairArr removed;
    removed.data = nullptr;
    removed.size = 0;
    removed.capacityAndFlags = 0x80000000;
    removed.initialCapacity = cap2;
    char** buf2 = nullptr;
    if (cap2) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t sz = ((cap2 << 4) + 0x7F) & ~0x7F;
        char* cur = lifo->cur;
        char* next = cur + sz;
        if (sz > lifo->maxChunk || next > lifo->end) {
            cur = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, sz);
        } else {
            lifo->cur = next;
        }
        buf2 = (char**)cur;
    }
    removed.capacityAndFlags = cap2 | 0x80000000;
    removed.data = buf2;
    removed.localData = buf2;

    hkMemoryRouter* lifo3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t szAabb = ((numEntities << 5) + 0x7F) & ~0x7F;
    char* aabbBuf = (char*)lifo3->stack.cur;
    char* next3 = aabbBuf + szAabb;
    if (szAabb > lifo3->stack.slabSize || next3 > (char*)lifo3->stack.end) {
        aabbBuf = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo3, szAabb);
    } else {
        lifo3->stack.cur = next3;
    }

    hkMemoryRouter* lifo4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t szPtrs = ((numEntities * 8) + 0x7F) & ~0x7F;
    char* ptrBuf = (char*)lifo4->stack.cur;
    char* next4 = ptrBuf + szPtrs;
    if (szPtrs > lifo4->stack.slabSize || next4 > (char*)lifo4->stack.end) {
        ptrBuf = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo4, szPtrs);
    } else {
        lifo4->stack.cur = next4;
    }

    TraceStep(hkMonitorStream_m_instance, "StCalcAabbs");

    int32_t count = (int32_t)numEntities - 1;
    char* curAabb = aabbBuf;
    if (count >= 0) {
        intptr_t diff = ptrBuf - (char*)entities;
        do {
            Struct_140b6d390_item* item = (Struct_140b6d390_item*)*entities;
            Struct_140b6d390_p20* p20 = (Struct_140b6d390_p20*)&item->collidable;
            uint32_t* cursor = &p20->cachedAabb;
            *(char**)((char*)entities + diff) = (char*)&p20->broadPhaseHandle;
            if (cursor[0] > cursor[4]) {
                hkpEntityAabbUtil_entityBatchRecalcAabb(world->collisionInput, &item, 1);
            }
            uint32_t* dst = (uint32_t*)curAabb;
            for (int i = 0; i < 2; ++i) {
                uint32_t v1 = cursor[1];
                uint32_t v2 = cursor[2];
                uint32_t v3 = cursor[3];
                uint32_t v0 = cursor[0];
                cursor += 4;
                dst[0] = v0;
                dst[1] = v1;
                dst[2] = v2;
                dst[3] = v3;
                dst += 4;
            }
            curAabb += 0x20;
            ++entities;
            --count;
        } while (count >= 0);
    }

    TraceStep(hkMonitorStream_m_instance, "St3AxisSweep");

    hkpBroadPhase* bp = world->broadPhase;
    bp->updateAabbsUint32(ptrBuf, aabbBuf, numEntities, &added, &removed);

    {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t rsz = (szPtrs + 0xF) & ~0xF;
        if (szPtrs > lifo->maxChunk || ptrBuf + rsz != lifo->cur || lifo->firstNonEmpty == ptrBuf) {
            hkLifoAllocator_slowBlockFree(lifo, ptrBuf, rsz);
        } else {
            lifo->cur = ptrBuf;
        }
    }
    {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t rsz = (szAabb + 0xF) & ~0xF;
        if (szAabb > lifo->maxChunk || aabbBuf + rsz != lifo->cur || lifo->firstNonEmpty == aabbBuf) {
            hkLifoAllocator_slowBlockFree(lifo, aabbBuf, rsz);
        } else {
            lifo->cur = aabbBuf;
        }
    }

    if (added.size + removed.size > 0) {
        TraceStep(hkMonitorStream_m_instance, "StRemoveDup");
        hkpTypedBroadPhaseDispatcher_removeDuplicates(&added, &removed);

        TraceStep(hkMonitorStream_m_instance, "StRemoveAgt");
        hkpTypedBroadPhaseDispatcher_removePairs((char*)world->broadPhaseDispatcher, removed.data, removed.size);

        int32_t addSz = added.size;
        bhkMemorySystem* memObj = (bhkMemorySystem*)hkMemorySystem_getInstance();
        if (!memObj->heapCanAllocTotal(addSz * 0x280)) {
            SetHkOutOfMemoryState(1);
            TraceStep(hkMonitorStream_m_instance, "lt");
            goto cleanup;
        }

        TraceStep(hkMonitorStream_m_instance, "StAddAgt");
        Struct_140b6d390_d0* d0 = (Struct_140b6d390_d0*)*(char**)&world->collisionFilter;
        char** cmp = d0 ? (char**)&d0->pairFilter : nullptr;
        hkpTypedBroadPhaseDispatcher_addPairs((char*)world->broadPhaseDispatcher, added.data, added.size, cmp);
    }

    TraceStep(hkMonitorStream_m_instance, "lt");

cleanup: {
    int32_t sz = removed.size;
    char** loc = removed.localData;
    if (loc == removed.data) {
        sz = 0;
    }
    removed.size = sz;
    int32_t bsz = ((removed.initialCapacity << 4) + 0x7F) & ~0x7F;
    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t rsz = (bsz + 0xF) & ~0xF;
    if (bsz > lifo->maxChunk || (char*)loc + rsz != lifo->cur || lifo->firstNonEmpty == (char*)loc) {
        hkLifoAllocator_slowBlockFree(lifo, loc, rsz);
    } else {
        lifo->cur = (char*)loc;
    }
    removed.size = 0;
    if (removed.capacityAndFlags >= 0) {
        (*(void (**)(void*, char**, uint32_t))((Struct_140b6d390_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, removed.data, (removed.capacityAndFlags & 0x3FFFFFFF) << 4);
    }
    removed.data = nullptr;
    removed.capacityAndFlags = 0x80000000;
}
    {
        int32_t sz = added.size;
        char** loc = added.localData;
        if (loc == added.data) {
            sz = 0;
        }
        added.size = sz;
        int32_t bsz = ((added.initialCapacity << 4) + 0x7F) & ~0x7F;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t rsz = (bsz + 0xF) & ~0xF;
        if (bsz > lifo->maxChunk || (char*)loc + rsz != lifo->cur || lifo->firstNonEmpty == (char*)loc) {
            hkLifoAllocator_slowBlockFree(lifo, loc, rsz);
        } else {
            lifo->cur = (char*)loc;
        }
        added.size = 0;
        if (added.capacityAndFlags >= 0) {
            (*(void (**)(void*, char**, uint32_t))((Struct_140b6d390_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                &hkContainerHeapAllocator_s_alloc, added.data, (added.capacityAndFlags & 0x3FFFFFFF) << 4);
        }
    }
}
