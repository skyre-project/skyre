// name: hkpSingleThreadedJobsOnIsland::cpuBroadPhaseJob  // src: LE_MAP (?cpuBroadPhaseJob@hkpSingleThreadedJobsOnIsland@@SA?AW4JobStatus@hkJobQueue@@AAUhkpMtThreadStructure@@AAV3@AAUJobQueueEntry@3@@Z, matched by unique string "TtWaitForSolverCallbacks")
// sub_14110a1b0: Havok broadphase job execution, agent add/remove, and follow-up solver job dispatch
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkJobQueue.h"
#include "types/hkMemorySystem.h"
#include "types/Struct_14110a1b0.h"
#include "types/Struct_1410db0c0.h"
#include "types/Struct_1410d4ee0.h"
#include "types/Struct_140b61e10.h"
#include "types/hkLifoAllocator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_LogTimer_cur_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_LogTimer_cur_2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_LogTimer2_cur: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_LogTimer2_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
}

namespace {
// Struct_14110a1b0_v3_60: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14110a1b0_v3_60 {
    unsigned char _pad_0[0x130];
    void* unk130;  // 130
};
}

namespace {
// Struct_14110a1b0_d0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110a1b0_d0 {
    unsigned char _pad_0[0x10];
    unsigned char pairFilter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14110a1b0_d0) == 0x18, "Struct_14110a1b0_d0 layout");
}

namespace {
// Struct_14110a1b0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110a1b0_unk20 {
    unsigned char _pad_0[0x28];
    unsigned char exportFlag[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14110a1b0_unk20) == 0x30, "Struct_14110a1b0_unk20 layout");
}

// hkLifoAllocator in sub_14110a1b0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_14110a1b0_v3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110a1b0_v3 {
    unsigned char _pad_0[0x78];
    unsigned char secondAgentTrack[0x20];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char firstAgentTrack[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14110a1b0_v3) == 0xA0, "Struct_14110a1b0_v3 layout");
}

namespace {
// Struct_14110a1b0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110a1b0_obj {
    unsigned char _pad_0[0x2B0];
    unsigned char unk2B0[0x8];  // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110a1b0_obj) == 0x2B8, "Struct_14110a1b0_obj layout");
}

namespace {
// Struct_14110a1b0_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110a1b0_dst_2 {
    unsigned char _pad_0[0x1];
    unsigned char jobSubType;  // 01  src: GUESS (low)
};
static_assert(sizeof(Struct_14110a1b0_dst_2) == 0x2, "Struct_14110a1b0_dst_2 layout");
}

namespace {
// Struct_14110a1b0_shared: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110a1b0_shared {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14110a1b0_shared) == 0x18, "Struct_14110a1b0_shared layout");
}

namespace {
// Struct_14110a1b0_j: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110a1b0_j {
    unsigned char jobType;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x2F];
    void* shared;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x28];
    long long unk60;  // 60
};
static_assert(sizeof(Struct_14110a1b0_j) == 0x68, "Struct_14110a1b0_j layout");
}

namespace {
// Struct_14110a1b0_a1_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14110a1b0_a1::unk00; class not known)
struct Struct_14110a1b0_a1_unk00 {
    unsigned char _pad_0[0x41C];
    int unk41C;  // 41C
};
static_assert(sizeof(Struct_14110a1b0_a1_unk00) == 0x420, "Struct_14110a1b0_a1_unk00 layout");
}

namespace {
// Struct_14110a1b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110a1b0_a1 {
    Struct_14110a1b0_a1_unk00* dispatchContext;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x148];
    void* simulation;  // 150  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110a1b0_a1) == 0x158, "Struct_14110a1b0_a1 layout");
}

namespace {
// Struct_14110a1b0_curNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110a1b0_curNode {
    unsigned int count;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* next;                        // 08  src: GUESS (medium)
    unsigned int entries;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14110a1b0_curNode) == 0x18, "Struct_14110a1b0_curNode layout");
}

namespace {
// Struct_14110a1b0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110a1b0_dst {
    unsigned short jobType;               // 00  src: GUESS (medium)
    unsigned char unk02;                // 02
    unsigned char _pad_3[0x1];
    unsigned short jobSize;               // 04  src: GUESS (low)
    unsigned short unk06;               // 06
    unsigned char _pad_8[0x8];
    unsigned short unk10;  // 10
    unsigned char _pad_12[0x6];
    unsigned long long island;           // 18  src: GUESS (medium)
    unsigned long long taskHeader;           // 20  src: GUESS (low)
    unsigned long long threadStructure;           // 28  src: GUESS (medium)
    unsigned long long unk30;           // 30
    unsigned short totalBatches;               // 38  src: GUESS (low)
    unsigned short count;               // 3A  src: GUESS (low)
    unsigned short divisor;               // 3C  src: GUESS (low)
    unsigned char trackType;                // 3E  src: GUESS (low)
    unsigned char _pad_3F[0x1];
    unsigned long long dataPtr;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    float unk50;  // 50
    unsigned char _pad_54[0xC];
    unsigned long long unk60;           // 60
    unsigned short subTag;               // 68  src: GUESS (low)
    unsigned char _pad_6A[0x6];
};
static_assert(sizeof(Struct_14110a1b0_dst) == 0x70, "Struct_14110a1b0_dst layout");
}

namespace {
// Struct_14110a1b0_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110a1b0_sub {
    unsigned short subTag;  // 00  src: GUESS (low)
    unsigned char _pad_2[0x6];
    unsigned long long dataPtr;           // 08  src: GUESS (low)
    int count;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14110a1b0_sub) == 0x18, "Struct_14110a1b0_sub layout");
}

namespace {
// Struct_14110a1b0_tlsFree: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110a1b0_tlsFree {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_14110a1b0_tlsFree) == 0x30, "Struct_14110a1b0_tlsFree layout");
}

namespace {
struct Lifo;
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_1420bce08;
extern "C" char DAT_1419c09c0[];

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* ptr, int n0);  // 140aa3430
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* self, void* text);  // 140aa3a70
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" unsigned long long hkMemorySystem_getInstance();  // 140abfb50
extern "C" void sub_140b58bc0(char* a, void* b);
extern "C" void sub_140b58c00(char* a, void* b);
extern "C" void hkpWorldOperationUtil_markIslandInactiveMt(char* dirtyTable, Struct_140b61e10* entry);
extern "C" unsigned __int64 hkpWorldCallbackUtil_fireContactImpulseLimitBreached(char* world, __int64 breachedContacts, unsigned int numBreachedContacts);  // 140b6c6b0
extern "C" void hkJobQueue_addJob_f9700(void* cs, __int64 job, unsigned priority, __int64 a4);  // 140bf9700
extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void* lpCriticalSection, unsigned char* oldJob, void* jobOut, int waitStatus);  // 140bf9980
extern "C" int hkJobQueue_finishAddAndGetNextJob(void* lpCriticalSection, int oldJobType, unsigned int priority, void* jobInOut, int waitStatus);  // 140bf9b90
extern "C" void hkpTypedBroadPhaseDispatcher_addPairs(char* self, char** e, int n, char** cmp);  // 140c04200
extern "C" void hkpTypedBroadPhaseDispatcher_removePairs(char* tbl, char** pair, int n);  // 140c042b0
extern "C" void hkpContinuousSimulation_collideEntitiesBroadPhaseContinuousFindPairs(void* a1, void* entities, unsigned int numEntities, void* sim, void* added, void* removed);  // 1410d4ee0
extern "C" unsigned int* hkpAgentSectorHeader_allocate(unsigned int numSectors, int numAgentsPerSector);  // 141107890

namespace {

struct LifoArray {
    char** m_data;
    unsigned int m_size;
    int m_capacityAndFlags;
    char** m_localMemory;
    int m_initialCapacity;
    int m_pad;
};

__forceinline void LogTimer(const void* tag) {
    uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t cur = tls[1];
    if (cur < tls[3]) {
        *(const void**)cur = tag;
        uint64_t tsc = __rdtsc();
        *(uint32_t*)&((Struct_LogTimer_cur_2*)cur)->unk08 = tsc;
        tls[1] = cur + 0x10;
    }
}

__forceinline void LogTimer2(const void* tag1, const void* tag2) {
    uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t cur = tls[1];
    if (cur < tls[3]) {
        *(const void**)cur = tag1;
        *(const void**)&((Struct_LogTimer2_cur*)cur)->unk10 = tag2;
        uint64_t tsc = __rdtsc();
        *(uint32_t*)&((Struct_LogTimer2_cur*)cur)->unk08 = tsc;
        tls[1] = cur + 0x18;
    }
}

__forceinline void InitLifoArray(LifoArray& arr, int cap) {
    arr.m_data = nullptr;
    arr.m_size = 0;
    arr.m_capacityAndFlags = 0x80000000;
    arr.m_initialCapacity = cap;
    char** mem = nullptr;
    if (cap) {
        uint64_t* tls = (uint64_t*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int alignedSize = (cap * 16 + 0x7F) & ~0x7F;
        uint64_t cur = tls[3];
        uint64_t next = cur + (int64_t)alignedSize;
        if (alignedSize > ((hkLifoAllocator*)tls)->slabSize || next > tls[4]) {
            mem = (char**)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls, alignedSize);
        } else {
            tls[3] = next;
            mem = (char**)cur;
        }
    }
    arr.m_data = mem;
    arr.m_localMemory = mem;
    arr.m_capacityAndFlags = cap | 0x80000000;
}

__forceinline void DestroyLifoArray(LifoArray& arr) {
    char** localMem = arr.m_localMemory;
    unsigned int sz = arr.m_size;
    if (localMem == arr.m_data) {
        sz = 0;
    }
    arr.m_size = sz;
    int alignedSize = (arr.m_initialCapacity * 16 + 0x7F) & ~0x7F;
    uint64_t* tls = (uint64_t*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize16 = (alignedSize + 0xF) & ~0xF;
    if (alignedSize <= ((hkLifoAllocator*)tls)->slabSize &&
        (uint64_t)((char*)localMem + (int64_t)alignedSize16) == tls[3] &&
        tls[5] != (uint64_t)localMem) {
        tls[3] = (uint64_t)localMem;
    } else {
        hkLifoAllocator_slowBlockFree(tls, localMem, alignedSize16);
    }
    arr.m_size = 0;
    if (arr.m_capacityAndFlags >= 0) {
        void** alloc = &hkContainerHeapAllocator_s_alloc;
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)alloc)->bufFree)((hkMemoryAllocator*)alloc, arr.m_data, (arr.m_capacityAndFlags & 0x3FFFFFFF) * 16);
    }
    arr.m_data = nullptr;
    arr.m_capacityAndFlags = 0x80000000;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_14110a1b0(Struct_14110a1b0_a1* broadCtx /* src: GUESS (low) */, hkJobQueue* lpCriticalSection /* src: GUESS (medium) */, Struct_1410db0c0* jobIn /* src: GUESS (low) */) {
    Struct_140b61e10* islandRec = (Struct_140b61e10*)jobIn->island;
    Struct_1410db0c0* jobAlias = jobIn;

    LogTimer("TtBroadphase");

    Struct_14110a1b0* jobData = (Struct_14110a1b0*)jobAlias->taskHeader;
    if (jobData->unk08 != 0 &&
        ((char*)broadCtx->dispatchContext)[0x155] != 0 &&
        (islandRec->unk32 & 0xC) != 0 &&
        (islandRec->unk31 & 0xC) == 0) {
        hkpWorldOperationUtil_markIslandInactiveMt((char*)broadCtx->dispatchContext, islandRec);
    }

    int32_t pendingCount = 0;
    volatile uint8_t* waitFlag = ((Struct_14110a1b0_unk20*)jobAlias->taskHeader)->exportFlag;

    LifoArray arrAdd;
    InitLifoArray(arrAdd, broadCtx->dispatchContext->unk41C);

    LifoArray arrRem;
    InitLifoArray(arrRem, broadCtx->dispatchContext->unk41C);

    Struct_14110a1b0* text = (Struct_14110a1b0*)jobAlias->taskHeader;
    hkpContinuousSimulation_collideEntitiesBroadPhaseContinuousFindPairs(broadCtx->simulation, islandRec->unk60, islandRec->unk68, broadCtx->dispatchContext, &arrAdd, &arrRem);

    int32_t numThreads = text->jobCount;
    int32_t targetCount = 1 - numThreads;
    int32_t prevCount;
    if (text->jobCount == 1) {
        prevCount = text->unfinishedJobCount;
        text->unfinishedJobCount = prevCount - 1;
    } else {
        prevCount = _InterlockedExchangeAdd((volatile long*)&text->unfinishedJobCount, -1);
    }

    if (prevCount == text->jobCount) {
        if (waitFlag) {
            LogTimer("TtWaitForExport");
            while (*waitFlag != 1 && *waitFlag != 2) {
            }
            LogTimer(str_Et);
        }
        Struct_14110a1b0_curNode* list = (Struct_14110a1b0_curNode*)text->unk30;
        if (list) {
            unsigned int total = 0;
            do {
                total += list->count;
                list = (Struct_14110a1b0_curNode*)list->next;
            } while (list);

            hkLifoAllocator* tls = (hkLifoAllocator*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int allocBytes = (total * 32 + 0x7F) & ~0x7F;
            uint64_t buf = ((uint64_t*)tls)[3];
            uint64_t next = buf + (int64_t)allocBytes;
            if (allocBytes > tls->slabSize || next > ((uint64_t*)tls)[4]) {
                buf = (uint64_t)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls, allocBytes);
            } else {
                ((uint64_t*)tls)[3] = next;
            }

            Struct_14110a1b0_curNode* curNode = (Struct_14110a1b0_curNode*)text->unk30;
            for (int offset = 0; curNode; curNode = (Struct_14110a1b0_curNode*)curNode->next) {
                uint32_t* src = &curNode->entries;
                int countDwords = 8 * curNode->count;
                if (countDwords > 0) {
                    int64_t diff = (int64_t)buf + 32LL * offset - (int64_t)src;
                    uint64_t n = (unsigned int)countDwords;
                    do {
                        *(uint32_t*)((char*)src + diff) = *src;
                        ++src;
                        --n;
                    } while (n);
                }
                offset += (int)curNode->count;
            }

            hkpWorldCallbackUtil_fireContactImpulseLimitBreached((char*)broadCtx->dispatchContext, buf, total);

            hkMemoryRouter* tlsFree = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int freeAligned = (allocBytes + 0xF) & ~0xF;
            if (allocBytes <= tlsFree->stack.slabSize &&
                buf + (int64_t)freeAligned == (unsigned long long)tlsFree->stack.cur &&
                (unsigned long long)tlsFree->stack.firstNonLifoEnd != buf) {
                *(unsigned long long*)&tlsFree->stack.cur = buf;
            } else {
                hkLifoAllocator_slowBlockFree(tlsFree, (void*)buf, freeAligned);
            }
        }
        *waitFlag = 2;
    } else {
        if (*waitFlag != 2) {
            LogTimer("TtWaitForSolverCallbacks");
            while (*waitFlag != 2) {
            }
            LogTimer(str_Et);
        }
        pendingCount = -1;
        if (text->jobCount > 2) {
            pendingCount = _InterlockedExchangeAdd((volatile long*)&text->unfinishedJobCount, -1) - 1;
        }
    }

    if ((int)(arrRem.m_size + arrAdd.m_size) > 0) {
        LogTimer2("LtAddRemoveAgnts", "StInit");
        Struct_1410d4ee0* dispatchCtx = (Struct_1410d4ee0*)broadCtx->dispatchContext;
        char* v3_60 = (char*)islandRec->unk60;
        if ((int)(arrRem.m_size + arrAdd.m_size) > 0) {
            LogTimer("StRemoveAgt");
            sub_140b58bc0((char*)dispatchCtx, ((Struct_14110a1b0_v3_60*)(*(char**)v3_60))->unk130);
            hkpTypedBroadPhaseDispatcher_removePairs((char*)dispatchCtx->unkA0, arrRem.m_data, arrRem.m_size);
            unsigned int addCount = arrAdd.m_size;
            hkMemorySystem* mgr = (hkMemorySystem*)hkMemorySystem_getInstance();
            if (mgr->heapCanAllocTotal(addCount << 10)) {
                LogTimer("StAddAgt");
                Struct_14110a1b0_d0* d0 = (Struct_14110a1b0_d0*)dispatchCtx->unkD0;
                char** cmp = d0 ? (char**)&d0->pairFilter : nullptr;
                hkpTypedBroadPhaseDispatcher_addPairs((char*)dispatchCtx->unkA0, arrAdd.m_data, arrAdd.m_size, cmp);
            }
            sub_140b58c00((char*)dispatchCtx, ((Struct_14110a1b0_v3_60*)(*(char**)v3_60))->unk130);
        }
        LogTimer("lt");
    }

    if (pendingCount == targetCount) {
        uint64_t* tls = (uint64_t*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        while (text->taskList) {
            void** node = (void**)text->taskList;
            text->taskList = *node;
            hkMemoryAllocator_SizedHeaderFree((void*)tls[10], node);
        }
        while (text->blockList) {
            void** node = (void**)text->blockList;
            text->blockList = *node;
            uint64_t* tlsCur = (uint64_t*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* alloc = (void*)tlsCur[11];
            ((hkMemoryAllocator*)alloc)->blockFree(node, 0x40);
        }
        void* pendingBuf = text->unk18;
        if (pendingBuf) {
            unsigned int sz24 = text->unk24;
            uint64_t* tlsCur = (uint64_t*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* alloc = (void*)tlsCur[13];
            ((hkMemoryAllocator*)alloc)->bufFree(pendingBuf, sz24);
            text->unk18 = nullptr;
        }
        if (text->jobCount > 1) {
            unsigned int cnt82 = text->unk82;
            void* pairList = text->entities;
            uint64_t* tlsCur = (uint64_t*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* alloc = (void*)tlsCur[11];
            ((hkMemoryAllocator*)alloc)->bufFree(pairList, cnt82 * 8);
            text->entities = nullptr;
        }
        hkMemoryAllocator_SizedHeaderFree((void*)tls[10], text);
    }

    char localJobBuf[0x150];
    char* jobPtrs[2];
    jobPtrs[0] = (char*)jobIn;
    jobPtrs[1] = localJobBuf;

    char* subStructs[2];
    subStructs[0] = (char*)((Struct_14110a1b0_v3*)islandRec)->firstAgentTrack;
    subStructs[1] = (char*)((Struct_14110a1b0_v3*)islandRec)->secondAgentTrack;

    char** curJobPtr = jobPtrs;
    int validJobs = 0;
    int totalBatches = 0;
    int iter = 0;

    for (int64_t idx = 0; idx < 2; ++idx, ++iter) {
        Struct_14110a1b0_sub* sub = (Struct_14110a1b0_sub*)subStructs[idx];
        Struct_1410d4ee0* obj = (Struct_1410d4ee0*)broadCtx->dispatchContext;
        int divisor = idx ? obj->unk160 : obj->unk164;
        int count = sub->count;
        uint64_t dataPtr = sub->dataPtr;
        if (count > 0) {
            int batches = (count - 1) / divisor + 1;
            Struct_14110a1b0_dst* dst = (Struct_14110a1b0_dst*)*curJobPtr;
            if (dst) {
                uint16_t subTag = sub->subTag;
                dst->jobType = 0xD;
                dst->unk02 = 1;
                dst->jobSize = 0x70;
                dst->unk06 = 0xFFFF;
                dst->unk10 = jobIn->unk10;
                dst->island = (uint64_t)jobIn->island;
                dst->taskHeader = (uint64_t)jobIn->taskHeader;
                dst->threadStructure = (uint64_t)jobIn->threadStructure;
                _mm_storeu_ps(&dst->unk50, _mm_load_ps((const float*)((Struct_14110a1b0_obj*)obj)->unk2B0));
                dst->unk10 = jobIn->unk10;
                dst->totalBatches = 0;
                dst->trackType = (iter == 0) + 1;
                dst->dataPtr = dataPtr;
                dst->count = count;
                dst->divisor = divisor;
                dst->unk30 = 0;
                dst->unk60 = 0;
                ((Struct_14110a1b0_dst_2*)dst)->jobSubType = 1;
                dst->subTag = subTag;
            } else {
                dst = nullptr;
            }
            ++validJobs;
            dst->totalBatches = totalBatches;
            ++curJobPtr;
            totalBatches += batches;
        }
    }

    unsigned int result;
    if (validJobs) {
        if (totalBatches <= 1) {
            jobIn->unk60 = 0;
        } else {
            Struct_14110a1b0_shared* shared = (Struct_14110a1b0_shared*)hkpAgentSectorHeader_allocate(totalBatches, 0x30);
            shared->unk10 = 0;
            ((unsigned int*)shared)[6] = 0;
            int dispatched = 0;
            for (int64_t i = 0; i < validJobs; ++i) {
                Struct_14110a1b0_j* j = (Struct_14110a1b0_j*)jobPtrs[i];
                bool isTypeE = (j->jobType == 0xE);
                j->shared = shared;
                if (isTypeE) {
                    j->unk60 = 16LL * (*(int32_t*)&j->unk60);
                }
                if (dispatched) {
                    hkJobQueue_addJob_f9700(lpCriticalSection, (int64_t)j, 1, 0);
                }
                ++dispatched;
            }
        }
        LogTimer(str_Et);
        result = hkJobQueue_finishAddAndGetNextJob(lpCriticalSection, 0, 1, jobIn, 0);
    } else {
        LogTimer(str_Et);
        result = hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, (unsigned char*)jobIn, jobIn, 0);
    }

    DestroyLifoArray(arrRem);
    DestroyLifoArray(arrAdd);

    return result;
}
