// hkJobQueue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkJobQueue.h
#include "types/hkJobQueue.h"
#include "types/Struct_140bf8530.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkJobQueue__DynamicData.h"
#include <windows.h>
#include "types/Struct_140bf9d00.h"
namespace {
struct Entry {
    int a;
    bool b;
    int c;
};

struct ArrData {
    Entry* data;
    int size;
    unsigned int cap;
};
}
extern "C" void* DAT_1420bce08[];
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);
extern "C" void hkJobQueue_initQueueMapping(void* self);
namespace {
// Struct_140bf9120_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf9120_base {
    unsigned char _pad_0[0x40];
    unsigned char jobQueues[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bf9120_base) == 0x48, "Struct_140bf9120_base layout");
}
// Opaque_140bf9120_toFree: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bf9120_toFree;
namespace {
// Struct_140bf9120_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkJobQueue at the same offsets
struct Struct_140bf9120_self {
    unsigned char _pad_0[0x44];
    int cpuCacheQueuesBegin;                          // 44
    int cpuCustomQueuesBegin;                          // 48
    int cpuTypesQueuesBegin;                          // 4C
    unsigned char _pad_50[0x9];
    unsigned char queueIndex[0xB];           // 59  src: GUESS (medium)
    int numCustomJobs;                          // 64
};
static_assert(sizeof(Struct_140bf9120_self) == 0x68, "Struct_140bf9120_self layout");
}
extern "C" void hkString_memCpy(void* a, const char* b, void* c);
extern "C" hkJobQueue__DynamicData* hkJobQueue_lockQueue(void*, void*);
extern "C" void hkJobQueue_unlockQueue(void*, void*);
extern "C" long long hkQueue_hkJobQueue_JobQueueEntry_setCapacity(void* self, int newcap);
extern "C" unsigned int DAT_14325a844;
namespace {
struct RingBuf {
    char* data;
    int cap;
    int head;
    int tail;
    int count;
};
}
// Opaque_140bf9e10_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bf9e10_a3;
extern "C" void hkJobQueue_releaseOneWaitingThread(void* thisp, void* arg);
extern "C" void hkSemaphoreBusyWait_release_Thunk(__int64 aw1);

// sub_140bf8830  name: hkJobQueue::registerJobWithCpuThread  // src: FO4_PDB (hkJobQueue::registerJobWithCpuThread, obj order: same position between paired neighbours, sim 0.86)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140bf8830: add unique (int, bool, int) entry to array at +0x410 and notify
void hkJobQueue::registerJobWithCpuThread(int jobType /* src: GUESS (low) */, bool jobSubType /* src: GUESS (low) */, int thread /* src: GUESS (low) */) {
    SKD_FN(140bf8830);
    Struct_140bf8530* self = (Struct_140bf8530*)this;  // src: GUESS (confidence: low) (read off the code: self -> Struct_140bf8530)
    ArrData* arr = (ArrData*)&self->customJobs;
    intptr_t count = arr->size;
    if (count >= 1 && count > 0) {
        Entry* p = arr->data;
        for (s64 i = 0; i < count; ++i, ++p) {
            if (p->a == jobType && p->b == jobSubType && p->c == thread)
                return;
        }
    }

    if (arr->size == (int)(arr->cap & 0x3FFFFFFFu)) {
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, arr, 0xC);
    }

    intptr_t idx = arr->size;
    Entry* dst = &arr->data[idx];
    arr->size = idx + 1;
    dst->a = jobType;
    dst->b = jobSubType;
    dst->c = thread;
    hkJobQueue_initQueueMapping(self);
}

// sub_140bf9120  name: hkJobQueue::setQueueCapacityForJobType  // src: FO4_PDB (?setQueueCapacityForJobType@hkJobQueue@@QEAAXW4hkJobType@@H@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 9.4)
// sub_140bf9120: resizes ring buffers for a slot and all active entries under lock
void hkJobQueue::setQueueCapacityForJobType(int idx, int newCap) {
    SKD_FN(140bf9120);
    Struct_140bf9120_self* self = (Struct_140bf9120_self*)this;
    char scratch[688];
    (void)scratch;

    Struct_140bf9120_base* base = (Struct_140bf9120_base*)((char* (*)(void*, void*))hkJobQueue_lockQueue)(self, scratch);

    int targetIdx = self->cpuTypesQueuesBegin + idx;
    RingBuf* rings = (RingBuf*)&base->jobQueues;
    hkQueue_hkJobQueue_JobQueueEntry_setCapacity(&rings[targetIdx], newCap);

    int i = 0;
    if (self->numCustomJobs > 0) {
        unsigned char* pSlot = (unsigned char*)&self->queueIndex;
        do {
            RingBuf* rb = &rings[*pSlot];
            int cap = rb->cap;
            if (cap < newCap) {
                int allocCap = cap * 2;
                if (allocCap < newCap)
                    allocCap = newCap;

                hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator* alloc = tls->heap;
                char* newBuf = (char*)alloc->blockAlloc((unsigned int)(allocCap << 8));

                char* oldBuf = rb->data;
                if (oldBuf) {
                    int count = rb->count;
                    if (count) {
                        intptr_t head = rb->head;
                        int tail = rb->tail;
                        char* src = oldBuf + (head << 8);
                        if (tail > (int)head) {
                            hkString_memCpy(newBuf, src, (char*)(uintptr_t)(unsigned int)(count << 8));
                        } else {
                            int firstPart = rb->cap - (int)head;
                            hkString_memCpy(newBuf, src, (char*)(uintptr_t)(unsigned int)(firstPart << 8));
                            hkString_memCpy(
                                newBuf + ((intptr_t)firstPart << 8),
                                rb->data,
                                (char*)(uintptr_t)(unsigned int)(tail << 8));
                        }
                    }
                    rb->tail = rb->count;
                    rb->head = 0;
                }

                int oldCap = rb->cap;
                if (oldCap) {
                    Opaque_140bf9120_toFree* toFree = (Opaque_140bf9120_toFree*)rb->data;
                    hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    hkMemoryAllocator* alloc2 = tls2->heap;
                    alloc2->blockFree(toFree, (unsigned int)(oldCap << 8));
                }

                rb->cap = allocCap;
                rb->data = newBuf;
            }
            ++i;
            pSlot += 8;
        } while (i < self->numCustomJobs);
    }

    for (int j = self->cpuCacheQueuesBegin; j < self->cpuCustomQueuesBegin; ++j) {
        hkQueue_hkJobQueue_JobQueueEntry_setCapacity(&rings[j], newCap);
    }

    hkJobQueue_unlockQueue(self, base);
}

// sub_140bf9e10  name: hkJobQueue::checkQueueAndReleaseOneWaitingThread  // src: FO4_PDB (hkJobQueue::checkQueueAndReleaseOneWaitingThread, Diaphora partial match (Local affinity, ratio 0.767), agrees with candidate rank 1)
// sub_140bf9e10: decrements indexed slot counter at +0x36 and signals slot or falls back to sub_140bf9d00
void hkJobQueue::checkQueueAndReleaseOneWaitingThread(int queueIndex, void* data__p) {
    SKD_FN(140bf9e10);
    Struct_140bf9d00* self = (Struct_140bf9d00*)this;
    Opaque_140bf9e10_a3* data = (Opaque_140bf9e10_a3*)data__p;
    if (queueIndex < self->unkC8) {
        uint16_t* slot = (uint16_t*)((char*)data + 2LL * queueIndex + 0x36);
        uint16_t v = *slot;
        if (v) {
            *slot = v - 1;
            hkSemaphoreBusyWait_release_Thunk(*(__int64*)((char*)self + 8LL * queueIndex + 0xa0));
            return;
        }
    }
    hkJobQueue_releaseOneWaitingThread(self, data);
}
