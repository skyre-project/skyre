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
    short unk2C;  // 2C
};
}

namespace {
// Struct_1410dba50_rbx: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1410dba50_rbx {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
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
    short unk04;                        // 04
    short unk06;                        // 06
    unsigned char _pad_8[0x8];
    short unk10;  // 10
    unsigned char _pad_12[0x6];
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_1410dba50_q_2) == 0x38, "Struct_1410dba50_q_2 layout");
}

namespace {
// Struct_1410dba50_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dba50_b {
    short unk00;  // 00
    unsigned char _pad_2[0x2];
    short unk04;                        // 04
    short unk06;                        // 06
    unsigned char _pad_8[0x8];
    short unk10;  // 10
    unsigned char _pad_12[0x6];
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    short unk38;                        // 38
    short unk3A;                        // 3A
    short maxPerMidphase;                        // 3C  src: GUESS (low)
    unsigned char _pad_3E[0x2];
    long long unk40;  // 40
    unsigned char _pad_48[0x8];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410dba50_b) == 0x58, "Struct_1410dba50_b layout");
}

namespace {
// Struct_1410dba50_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dba50_v20 {
    unsigned char _pad_0[0x38];
    short unk38;  // 38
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
    short unk00;                        // 00
    char unk02;                         // 02
    unsigned char _pad_3[0x1];
    short unk04;                        // 04
    short unk06;                        // 06
    unsigned char _pad_8[0x8];
    short unk10;  // 10
    unsigned char _pad_12[0x6];
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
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
            b->unk00 = 0x12;
            ((char*)b)[2] = 1;
            b->unk06 = -1;
            __int64 unk40 = entries + 8 * islandIndex;
            b->unk18 = 0;
            b->unk20 = 0;
            b->unk04 = 0x70;
            b->unk10 = -1;
            __m128 stepInfoVec = *(__m128*)&((unsigned char*)&collisionInput->stepInfo.startTime)[0];
            ((char*)b)[0x68] = collisionQualityOverride;
            nextConstraint = (Struct_1410dba50_v20*)b;
            _mm_storeu_ps((float*)&b->unk50, stepInfoVec);
            b->unk10 = 0;
            b->unk38 = 0;
            b->unk40 = unk40;
            b->unk3A = unk3A;
            b->maxPerMidphase = maxPerMidphase;
            ((char*)b)[0x3E] = 0;
            b->unk30 = 0;
            ((char*)b)[1] = 1;
        } else {
            nextConstraint = 0;
        }
        nextConstraint->unk38 = 0;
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
        Struct_1410dba50_rbx* rbx = (Struct_1410dba50_rbx*)&b->unk18;
        do {
            bool zf = ((char*)rbx)[-0x18] == 0x13;
            rbx->sectorHeader = (__int64)sectorHeader;
            *(__int64*)rbx = *(__int64*)info;
            *(short*)((char*)rbx - 8) = ((Struct_1410dba50_info*)(*(__int64*)info))->unk2C;
            rbx->unk10 = *(__int64*)(long long*)&((hkpWorld*)((void*)self->world))->multithreadedSimulationJobData;
            if (zf)
                rbx->unk48 = 0x10 * (__int64)*(int*)&rbx->unk48;
            hkJobQueue_addJob_f96b0(self->unk128, (char*)rbx - 0x18, 1);
            ++rbx;
            --remaining;
        } while (remaining);
    }

    if (postCollideJobOut) {
        Struct_1410dba50_q_2* q = (Struct_1410dba50_q_2*)postCollideJobOut;
        *(short*)q = 0x11;
        ((char*)q)[2] = 2;
        q->unk04 = 0x40;
        q->unk06 = -1;
        q->unk10 = b->unk10;
        q->unk18 = b->unk18;
        q->unk20 = b->unk20;
        q->unk28 = b->unk28;
        q->unk10 = b->unk10;
        q->unk30 = b->unk30;
    }
    postCollideJobOut->unk18 = b->unk18;

    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    if (result->stack.slabSize < 0x100 || (__int64)current + 0x100 != (long long)result->stack.cur || (long long)result->stack.firstNonLifoEnd == current)
        return hkLifoAllocator_slowBlockFree((int*)result, current, 0x100);
    *(long long*)&result->stack.cur = current;
    return (int*)result;
}
