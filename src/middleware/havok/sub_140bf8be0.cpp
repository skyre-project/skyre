// name: hkJobQueue::initQueueMapping  // src: GUESS (confidence: medium) (fills the tables that say which thread type takes jobs from which queue and makes a semaphore for each; registerJobWithCpuThread calls it)
// sub_140bf8be0: initializes group mapping tables and allocates group sync objects
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140bf8530.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140bf8be0_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bf8be0_unk28_el {
    unsigned char jobQueue[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140bf8be0_unkCC_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140bf8be0_unkCC_el {
    unsigned char queueOrder[0x1C];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140bf8be0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf8be0_a1 {
    unsigned char _pad_0[0xCC];
    unsigned char queueOrders[0x8D];          // CC  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char queueIds[0x7];          // 159  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bf8be0_a1) == 0x160, "Struct_140bf8be0_a1 layout");
}

namespace {
// Struct_140bf8be0_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf8be0_unk28 {
    unsigned char _pad_0[0x36];
    unsigned char jobCounts[0x2];  // 36  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bf8be0_unk28) == 0x38, "Struct_140bf8be0_unk28 layout");
}

namespace {
// Struct_140bf8be0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf8be0_slot {
    unsigned char _pad_0[0x54];
    int unk54;                          // 54
    unsigned char unk58;                // 58
    unsigned char queueId;                // 59  src: GUESS (medium)
    unsigned char _pad_5A[0x2];
};
static_assert(sizeof(Struct_140bf8be0_slot) == 0x5C, "Struct_140bf8be0_slot layout");
}

extern "C" DWORD DAT_14325a844;

extern "C" long long hkQueue_hkJobQueue_JobQueueEntry_setCapacity(char* self, int newcap);  // 140bfa940
extern "C" void** hkSemaphoreBusyWait_ctor(void** self, LONG initialCount, LONG maxCount);  // 140c03bd0
extern "C" void sub_140c03c00(char* a);

namespace {
struct GroupArray {
    int* data;
    int size;
    int capacityAndFlags;
};

struct SubGroupEntry {
    int field0;
    unsigned char field4;
    char pad[3];
    int index;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bf8be0(Struct_140bf8530* self /* src: GUESS (medium) */) {
    int numGroups = self->groupCount;
    int scanIdx = 1;
    int numSub = self->unk418;
    if (!numGroups)
        numGroups = 1;
    self->customJobCount = numSub;
    if (self->unk7C)
        self->groupQueuesBegin = 0;
    else
        self->groupQueuesBegin = self->threadCount;

    int i = self->groupQueuesBegin;
    int endGroup = i + numGroups;
    int total = endGroup + numSub;
    self->customQueuesBegin = endGroup;
    self->threadQueuesBegin = total;
    self->unk50 = total + self->threadCount;

    for (; i < self->customQueuesBegin; ++i) {
        hkQueue_hkJobQueue_JobQueueEntry_setCapacity((char*)ARRAY_ELEMENT(Struct_140bf8be0_unk28_el, self->queueData, (i * 3 + 8)), 0x80);
    }

    self->unk68 = self->groupQueuesBegin;
    self->unk6C = self->threadQueuesBegin;

    if (self->groupCount > 0) {
        for (int k = 0; k < self->jobTypeCount; ++k) {
            *(unsigned char*)((char*)&self->jobTypeQueueIds + k) = 0xFF;
        }
        for (int g = 0; g < self->groupCount; ++g) {
            GroupArray* arr = (GroupArray*)self->unk88;
            for (int m = 0; m < arr[g].size; ++m) {
                unsigned char val = (unsigned char)g + *(unsigned char*)&self->groupQueuesBegin;
                int idx = ((GroupArray*)self->unk88)[g].data[m];
                *(unsigned char*)((char*)&self->jobTypeQueueIds + idx) = val;
            }
        }
    }
    if (self->groupCount == 0) {
        for (int k = 0; k < self->jobTypeCount; ++k) {
            *(unsigned char*)((char*)&self->jobTypeQueueIds + k) = *(unsigned char*)&self->groupQueuesBegin;
        }
    }

    for (int j = 0; j < numGroups; ++j) {
        char* row = (char*)&((Struct_140bf8be0_unkCC_el*)(((Struct_140bf8be0_a1*)self)->queueOrders))[(long long)(self->groupQueuesBegin + j)];
        *row = (unsigned char)j + *(unsigned char*)&self->groupQueuesBegin;
        unsigned char* dst = (unsigned char*)(row + 1);
        for (int m = 0; m < self->groupCount; ++m) {
            if (j != m) {
                *dst++ = (unsigned char)m + *(unsigned char*)&self->groupQueuesBegin;
            }
        }
        for (int m = 0; m < self->threadCount; ++m) {
            *dst++ = (unsigned char)m + *(unsigned char*)&self->threadQueuesBegin;
        }
        if (self->hwSetup == 0) {
            for (int m = 0; m < self->threadCount; ++m) {
                *dst++ = m;
            }
        }
        for (int m = 0; m < self->customJobCount; ++m) {
            *dst++ = (unsigned char)m + *(unsigned char*)&self->customQueuesBegin;
        }
        *dst = 0xFF;
    }

    for (int jj = 0; jj < self->customJobCount; ++jj) {
        Struct_140bf8be0_slot* slot = (Struct_140bf8be0_slot*)(&((unsigned long long*)self)[(long long)jj]);
        SubGroupEntry* entries = (SubGroupEntry*)self->customJobs;
        slot->unk54 = entries[jj].field0;
        entries = (SubGroupEntry*)self->customJobs;
        slot->unk58 = entries[jj].field4;
        unsigned char id = (unsigned char)jj + *(unsigned char*)&self->customQueuesBegin;
        slot->queueId = id;
        entries = (SubGroupEntry*)self->customJobs;
        int idx = entries[jj].index;
        int oldId = *(signed char*)((char*)&self->jobTypeQueueIds + idx);
        *(unsigned char*)((char*)&self->jobTypeQueueIds + idx) = id;

        char* dstRow = (char*)&((Struct_140bf8be0_unkCC_el*)(((Struct_140bf8be0_a1*)self)->queueOrders))[(long long)(self->customQueuesBegin + jj)];
        *dstRow = (unsigned char)jj + *(unsigned char*)&self->customQueuesBegin;
        unsigned char* dst = (unsigned char*)(dstRow + 1);
        signed char* src = (signed char*)&((Struct_140bf8be0_unkCC_el*)(((Struct_140bf8be0_a1*)self)->queueOrders))[(long long)oldId];
        while (*src != -1) {
            int c = *src;
            if (c != slot->queueId) {
                *dst++ = c;
            }
            ++src;
        }
        *dst = 0xFF;
    }

    int firstVal = (signed char)self->jobTypeQueueIds;
    int count = self->jobTypeCount;
    int syncCount = self->threadQueuesBegin;
    self->unk70 = firstVal;
    if (count > 1) {
        unsigned char firstByte = self->jobTypeQueueIds;
        unsigned char* p = ((Struct_140bf8be0_a1*)self)->queueIds;
        while (*p != firstByte) {
            ++scanIdx;
            ++p;
            if (scanIdx >= count)
                goto after_search;
        }
        self->jobTypeQueueIds = syncCount;
        ++syncCount;
    }

after_search:
    if (self->isInitialized) {
        for (int k = self->groupQueuesBegin; k < self->semaphoreCount; ++k) {
            char* ptr = ((char**)(&self->semaphores))[(long long)k];
            if (ptr) {
                sub_140c03c00(ptr);
                void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                void* alloc = tls[11];
                ((hkMemoryAllocator*)alloc)->blockFree(ptr, 8);
            }
        }
    }

    self->semaphoreCount = syncCount;
    if (syncCount > 0) {
        for (int k = 0; k < self->semaphoreCount; ++k) {
            ((unsigned short*)(((Struct_140bf8be0_unk28*)self->queueData)->jobCounts))[(long long)k] = 0;
            if (k >= self->groupQueuesBegin) {
                void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                void* alloc = tls[11];
                void** mem = (void**)((hkMemoryAllocator*)alloc)->blockAlloc(8);
                void** obj = mem ? hkSemaphoreBusyWait_ctor(mem, 0, 1000) : nullptr;
                ((void***)(&self->semaphores))[(long long)k] = obj;
            }
        }
    }

    self->isInitialized = 1;
}
