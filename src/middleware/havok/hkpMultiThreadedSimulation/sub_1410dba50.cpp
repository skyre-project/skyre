// name: hkpMultiThreadedSimulation::processAgentNnEntries_oneInfo  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared void hkpMultiThreadedSimulation::processAgentNnEntries_oneInfo(hkpAgentNnEntry * *,hkpProcessCollisionInput const &,hkpIslandsAgentEntriesInfo &,hkpContinuousSimulation::CollisionQualityOverride,hkpPostCollideJob *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Scratch-block allocator: TLS-cached bump buffer, record fill, and optional out-record copy.
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpWorld.h"
#include "types/hkpMultiThreadedSimulation.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410dba50_info: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410dba50_info {
    unsigned char _pad_0[0x2C];
    short storageIndex;  // 2C  src: GUESS (low)
};
}

namespace {
// Struct_1410dba50_rbx: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1410dba50_rbx {
    unsigned char _pad_0[0x10];
    long long jobData;                    // 10  src: GUESS (medium)
    long long sectorHeader;                    // 18  src: GUESS (low)
    unsigned char _pad_20[0x28];
    long long unk48;  // 48
    unsigned char _pad_50[0x20];
};
static_assert(sizeof(Struct_1410dba50_rbx) == 0x70, "Struct_1410dba50_rbx layout");
}

namespace {
// Struct_1410dba50_q_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dba50_q_2 {
    unsigned char _pad_0[0x4];
    short jobSize;                        // 04  src: GUESS (low)
    short unk06;                        // 06
    unsigned char _pad_8[0x8];
    short islandIndex;  // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
    long long island;                    // 18  src: GUESS (medium)
    long long unk20;                    // 20
    long long jobData;                    // 28  src: GUESS (medium)
    long long sectorHeader;                    // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dba50_q_2) == 0x38, "Struct_1410dba50_q_2 layout");
}

namespace {
// Struct_1410dba50_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dba50_b {
    short jobSubType;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x2];
    short jobSize;                        // 04  src: GUESS (low)
    short unk06;                        // 06
    unsigned char _pad_8[0x8];
    short islandIndex;  // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
    long long island;                    // 18  src: GUESS (medium)
    long long unk20;                    // 20
    long long jobData;                    // 28  src: GUESS (medium)
    long long sectorHeader;                    // 30  src: GUESS (medium)
    short entryOffset;                        // 38  src: GUESS (low)
    short entryCount;                        // 3A  src: GUESS (medium)
    short maxPerMidphase;                        // 3C  src: GUESS (low)
    unsigned char _pad_3E[0x2];
    long long entries;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned char stepInfo[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dba50_b) == 0x58, "Struct_1410dba50_b layout");
}

namespace {
// Struct_1410dba50_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dba50_v20 {
    unsigned char _pad_0[0x38];
    short entryOffset;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1410dba50_v20) == 0x3A, "Struct_1410dba50_v20 layout");
}

namespace {
// Struct_1410dba50_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dba50_v25 {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410dba50_v25) == 0x20, "Struct_1410dba50_v25 layout");
}

namespace {
// Struct_1410dba50_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dba50_q {
    short jobSubType;                        // 00  src: GUESS (medium)
    char jobType;                         // 02  src: GUESS (low)
    unsigned char _pad_3[0x1];
    short jobSize;                        // 04  src: GUESS (low)
    short unk06;                        // 06
    unsigned char _pad_8[0x8];
    short islandIndex;  // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
    long long island;                    // 18  src: GUESS (medium)
    long long unk20;                    // 20
    long long jobData;                    // 28  src: GUESS (medium)
    long long sectorHeader;                    // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dba50_q) == 0x38, "Struct_1410dba50_q layout");
}

struct Lifo;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" __int64 hkpAgentSectorHeader_allocate(__int64 n, unsigned int m);  // 141107890
extern "C" int* hkLifoAllocator_slowBlockFree(int* self, __int64 p, unsigned int n);  // 140aa3430
extern "C" void hkJobQueue_addJob_f96b0(void* cs, void* p, int n);  // 140bf96b0
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int* sub_1410dba50(hkpMultiThreadedSimulation* self, __int64 entries, hkpProcessCollisionInput* collisionInput, int* info, char collisionQualityOverride, Struct_1410dba50_q* postCollideJobOut) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    __int64 current = (long long)Value->stack.cur;
    unsigned __int64 newCurrent = (unsigned __int64)current + 0x100;
    if (Value->stack.slabSize < 0x100 || newCurrent > (unsigned long long)Value->stack.end)
        current = (__int64)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, 0x100);
    else
        *(long long*)&Value->stack.cur = newCurrent;

    Struct_1410dba50_b* b = (Struct_1410dba50_b*)current;
    __int64 numTasks = 0;
    int sectorCount = 0;
    int unk3A = info[2] + info[3];
    if (unk3A) {
        int maxPerMidphase = ((hkpWorld*)((void*)self->world))->maxEntriesPerToiMidphaseCollideTask;
        Struct_1410dba50_v20* nextConstraint;
        if (current) {
            __int64 islandIndex = info[4];
            b->jobSubType = 0x12;
            ((char*)b)[2] = 1;
            b->unk06 = -1;
            __int64 unk40 = entries + 8 * islandIndex;
            b->island = 0;
            b->unk20 = 0;
            b->jobSize = 0x70;
            b->islandIndex = -1;
            __m128 stepInfoVec = *(__m128*)&((unsigned char*)&collisionInput->stepInfo.startTime)[0];
            ((char*)b)[0x68] = collisionQualityOverride;
            nextConstraint = (Struct_1410dba50_v20*)b;
            _mm_storeu_ps((float*)&b->stepInfo, stepInfoVec);
            b->islandIndex = 0;
            b->entryOffset = 0;
            b->entries = unk40;
            b->entryCount = unk3A;
            b->maxPerMidphase = maxPerMidphase;
            ((char*)b)[0x3E] = 0;
            b->sectorHeader = 0;
            ((char*)b)[1] = 1;
        } else {
            nextConstraint = 0;
        }
        nextConstraint->entryOffset = 0;
        sectorCount = 1;
        numTasks = (unsigned int)((unk3A - 1) / maxPerMidphase + 1);
    }

    hkpWorld* unk18 = (hkpWorld*)(void*)self->world;
    unsigned int numElementsPerTask = unk18->maxEntriesPerToiNarrowphaseCollideTask;
    int unk16C = unk18->maxEntriesPerToiMidphaseCollideTask;
    if (unk16C > (int)numElementsPerTask)
        numElementsPerTask = unk16C;
    int remaining = sectorCount;
    Struct_1410dba50_v25* sectorHeader = (Struct_1410dba50_v25*)hkpAgentSectorHeader_allocate(numTasks, numElementsPerTask);
    sectorHeader->unk10 = 0;
    sectorHeader->unk18 = 0;

    if (sectorCount > 0) {
        Struct_1410dba50_rbx* rbx = (Struct_1410dba50_rbx*)&b->island;
        do {
            bool zf = ((char*)rbx)[-0x18] == 0x13;
            rbx->sectorHeader = (__int64)sectorHeader;
            *(__int64*)rbx = *(__int64*)info;
            *(short*)((char*)rbx - 8) = ((Struct_1410dba50_info*)(*(__int64*)info))->storageIndex;
            rbx->jobData = *(__int64*)(long long*)&((hkpWorld*)((void*)self->world))->multithreadedSimulationJobData;
            if (zf)
                rbx->unk48 = 0x10 * (__int64)*(int*)&rbx->unk48;
            hkJobQueue_addJob_f96b0(self->jobQueue, (char*)rbx - 0x18, 1);
            ++rbx;
            --remaining;
        } while (remaining);
    }

    if (postCollideJobOut) {
        Struct_1410dba50_q_2* q = (Struct_1410dba50_q_2*)postCollideJobOut;
        *(short*)q = 0x11;
        ((char*)q)[2] = 2;
        q->jobSize = 0x40;
        q->unk06 = -1;
        q->islandIndex = b->islandIndex;
        q->island = b->island;
        q->unk20 = b->unk20;
        q->jobData = b->jobData;
        q->islandIndex = b->islandIndex;
        q->sectorHeader = b->sectorHeader;
    }
    postCollideJobOut->island = b->island;

    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    if (result->stack.slabSize < 0x100 || (__int64)current + 0x100 != (long long)result->stack.cur || (long long)result->stack.firstNonLifoEnd == current)
        return hkLifoAllocator_slowBlockFree((int*)result, current, 0x100);
    *(long long*)&result->stack.cur = current;
    return (int*)result;
}
