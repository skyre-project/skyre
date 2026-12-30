// name: hkpMultiThreadedSimulation::processCollisionBatch_Conti  // src: GUESS (confidence: low) (sorts the collision work into jobs for the queue or does it in the current thread for small numbers)
// sub_1410db270: Havok physics job dispatcher with TLS LIFO scratch buffer and fallback to sub_1410d7820
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpWorld.h"
#include "types/hkpMultiThreadedSimulation.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410db270_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410db270_item {
    unsigned char _pad_0[0x12];
    unsigned char priority;  // 12  src: GUESS (low)
};
static_assert(sizeof(Struct_1410db270_item) == 0x13, "Struct_1410db270_item layout");
}

namespace {
// Struct_1410db270_rdx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410db270_rdx {
    unsigned char _pad_0[0x8];
    float deltaTime;                        // 08  src: GUESS (low)
    float invDeltaTime;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1410db270_rdx) == 0x10, "Struct_1410db270_rdx layout");
}

namespace {
// Struct_1410db270_v23: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410db270_v23 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int fbc;                 // 0C  src: GUESS (medium)
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    float unk30;  // 30
    unsigned char _pad_34[0xC];
    float unk40;  // 40
    unsigned char _pad_44[0xC];
    float unk50;  // 50
    unsigned char _pad_54[0xC];
    float unk60;  // 60
    unsigned char _pad_64[0xC];
    unsigned long long unk70;  // 70
    unsigned char _pad_78[0x8];
    unsigned long long unk80;           // 80
    unsigned char unk88;                // 88
    unsigned char unk89;                // 89
    unsigned char _pad_8A[0x6];
    unsigned long long unk90;  // 90
};
static_assert(sizeof(Struct_1410db270_v23) == 0x98, "Struct_1410db270_v23 layout");
}

namespace {
struct Lifo {
    char pad0[0x10];
    int maxChunk;
    int pad14;
    char* cur;
    char* end;
    char* first;
    char pad30[0x28];
    hkMemoryAllocator* alloc;
};

struct alignas(16) JobCtx {
    uint64_t f00;                       // +0x00 [rsp+0x30] [rbp-0xD0]
    uint64_t pad08;                     // +0x08 [rsp+0x38] [rbp-0xC8]
    float f10;                          // +0x10 [rsp+0x40] [rbp-0xC0]
    float f14;                          // +0x14 [rsp+0x44] [rbp-0xBC]
    float f18;                          // +0x18 [rsp+0x48] [rbp-0xB8]
    float f1c;                          // +0x1C [rsp+0x4C] [rbp-0xB4]
    float f20;                          // +0x20 [rsp+0x50] [rbp-0xB0]
    float f24;                          // +0x24 [rsp+0x54] [rbp-0xAC]
    float f28;                          // +0x28 [rsp+0x58] [rbp-0xA8]
    uint32_t pad2c;                     // +0x2C [rsp+0x5C] [rbp-0xA4]
    float f30;                          // +0x30 [rsp+0x60] [rbp-0xA0]
    float f34;                          // +0x34 [rsp+0x64] [rbp-0x9C]
    float f38;                          // +0x38 [rsp+0x68] [rbp-0x98]
    char pad3c[0x24];                   // +0x3C
    float f60;                          // +0x60 [rsp+0x90] [rbp-0x70]
    float f64;                          // +0x64 [rsp+0x94] [rbp-0x6C]
    uint64_t pad68;                     // +0x68
    __m128 f70;                         // +0x70 [rsp+0xA0] [rbp-0x60]
    char pad80[0x10];                   // +0x80
    uint64_t f90;                       // +0x90 [rsp+0xC0] [rbp-0x40]
    char pad98[0x18];                   // +0x98
    uint64_t fb0;                       // +0xB0 [rsp+0xE0] [rbp-0x20]
    uint32_t fb8;                       // +0xB8 [rsp+0xE8] [rbp-0x18]
    uint32_t fbc;                       // +0xBC [rsp+0xEC] [rbp-0x14]
    float fc0;                          // +0xC0 [rsp+0xF0] [rbp-0x10]
    uint32_t padc4;                     // +0xC4
    uint64_t fc8;                       // +0xC8 [rsp+0xF8] [rbp-0x08]
    uint64_t fd0;                       // +0xD0 [rsp+0x100] [rbp+0x00]
    uint32_t fd8;                       // +0xD8 [rsp+0x108] [rbp+0x08]
    uint32_t paddc;                     // +0xDC
    __m128 fe0;                         // +0xE0 [rsp+0x110] [rbp+0x10]
    __m128 ff0;                         // +0xF0 [rsp+0x120] [rbp+0x20]
    __m128 f100;                        // +0x100 [rsp+0x130] [rbp+0x30]
    __m128 f110;                        // +0x110 [rsp+0x140] [rbp+0x40]
    uint64_t f120;                      // +0x120 [rsp+0x150] [rbp+0x50]
    void* f128;                         // +0x128 [rsp+0x158] [rbp+0x58]
    uint64_t f130;                      // +0x130 [rsp+0x160] [rbp+0x60]
    uint8_t f138;                       // +0x138 [rsp+0x168] [rbp+0x68]
    uint8_t f139;                       // +0x139 [rsp+0x169] [rbp+0x69]
    char pad13a[6];                     // +0x13A
    uint64_t f140;                      // +0x140 [rsp+0x170] [rbp+0x70]
    uint64_t pad148;                    // +0x148
    void* f150;                         // +0x150 [rsp+0x180] [rbp+0x80]
    void* f158;                         // +0x158 [rsp+0x188] [rbp+0x88]
    float f160;                         // +0x160 [rsp+0x190] [rbp+0x90]
    uint32_t pad164;                    // +0x164
    void* f168;                         // +0x168 [rsp+0x198] [rbp+0x98]
};

struct OutBuf {
    char data[0x18];                    // +0x00 [rbp+0xA0]
    void* savedA5;                      // +0x18 [rbp+0xB8]
    char tail[0x20];                    // +0x20..+0x40 [rbp+0xC0..0xE0, the saved registers follow]
};
// sub_1410dba50 writes the job record's +0x20/+0x28/+0x30 qwords (Hex-Rays a6 + 0x20..0x30) and sub_14110c490 reads
// +0x30; at 0x20 bytes both went past the record (write into this frame, read of stale stack).
static_assert(sizeof(OutBuf) == 0x40, "retail rbp+0xa0..rbp+0xe0");
}  // namespace

extern "C" DWORD DAT_14325a844;
extern "C" char DAT_143262a70[];

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" unsigned hkJobQueue_processAllJobs(char* queue);  // 140bf9330
extern "C" unsigned long long* hkpContinuousSimulation_processAgentNnEntries(void* self, void** entries, int numEntries, char* collisionInput, void* island, int collisionQualityOverride);  // 1410d7820
extern "C" int* hkpMultiThreadedSimulation_processAgentNnEntries_oneInfo(hkpMultiThreadedSimulation* self, __int64 entries, __int64 collisionInput, int* info, char collisionQualityOverride, __int64 postCollideJobOut);  // 1410dba50
extern "C" long long hkCpuPostCollideJob(long long* threads, void* queue, char* job);  // 14110c490

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410db270(hkpMultiThreadedSimulation* sim /* src: GUESS (medium) */, void** entries /* src: GUESS (medium) */, int numEntries /* src: GUESS (medium) */, char* collisionIn /* src: GUESS (medium) */, int* infoArr /* src: GUESS (medium) */, int collisionQualityOverride /* src: GUESS (medium) */) {
    void* firstA5 = *(void**)infoArr;
    *(void**)&infoArr = firstA5;
    if (sim->jobQueue == nullptr ||
        numEntries <= ((hkpWorld*)((void*)sim->world))->maxNumToiCollisionPairsSinglethreaded) {
        hkpContinuousSimulation_processAgentNnEntries(sim, entries, numEntries, collisionIn, firstA5, collisionQualityOverride);
        return;
    }

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (numEntries * 8 + 0x7F) & ~0x7F;
    char* buf = (char*)tls->stack.cur;
    char* nextCur = buf + (intptr_t)alignedSize;
    if (alignedSize > tls->stack.slabSize || (uintptr_t)nextCur > (uintptr_t)tls->stack.end) {
        buf = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls, alignedSize);
    } else {
        tls->stack.cur = nextCur;
    }

    int c = infoArr[2];
    int idx = numEntries - 1;
    infoArr[5] = c;
    infoArr[4] = 0;
    infoArr[6] = 0;
    infoArr[7] = c;
    if (idx >= 0) {
        void** p = entries + idx;
        do {
            Struct_1410db270_item* item = (Struct_1410db270_item*)*p;
            --p;
            intptr_t bucket = (intptr_t)item->priority - 1;
            int pos = infoArr[bucket + 6];
            *((void**)buf + pos) = item;
            infoArr[bucket + 6] = pos + 1;
            --idx;
        } while (idx >= 0);
    }

    OutBuf out;
    hkpMultiThreadedSimulation_processAgentNnEntries_oneInfo(sim, (__int64)buf, (__int64)collisionIn, infoArr, collisionQualityOverride, (__int64)out.data);
    hkJobQueue_processAllJobs((char*)sim->jobQueue);

    hkpWorld* v22 = (hkpWorld*)(void*)sim->world;
    out.savedA5 = infoArr;

    JobCtx ctx;
    ctx.fbc = 0;
    ctx.f128 = nullptr;

    Struct_1410db270_rdx* rdx = (Struct_1410db270_rdx*)&((hkpWorld*)v22)->dynamicsStepInfo.stepInfo.startTime;
    ctx.f158 = rdx;

    Struct_1410db270_v23* collInput = (Struct_1410db270_v23*)(void*)v22->collisionInput;
    ctx.fb0 = collInput->unk00;
    ctx.fb8 = collInput->unk08;
    ctx.fbc = collInput->fbc;
    ctx.fc0 = collInput->unk10;
    ctx.fc8 = collInput->unk18;
    ctx.fd0 = collInput->unk20;
    ctx.fd8 = collInput->unk28;
    ctx.fe0 = _mm_load_ps(&collInput->unk30);
    ctx.ff0 = _mm_load_ps(&collInput->unk40);
    ctx.f100 = _mm_load_ps(&collInput->unk50);
    ctx.f110 = _mm_load_ps(&collInput->unk60);
    ctx.f120 = collInput->unk70;
    ctx.f130 = collInput->unk80;
    ctx.f138 = collInput->unk88;
    ctx.f139 = collInput->unk89;
    ctx.f140 = collInput->unk90;

    float c3cc = v22->dynamicsStepInfo.solverInfo.deltaTime;
    uint64_t violatedArr = (uint64_t)v22->violatedConstraintArray;
    ctx.f10 = c3cc;
    ctx.f14 = v22->dynamicsStepInfo.solverInfo.deltaTime * v22->dynamicsStepInfo.solverInfo.invNumMicroSteps;
    ctx.f18 = v22->dynamicsStepInfo.solverInfo.invDeltaTime;
    ctx.f24 = v22->dynamicsStepInfo.solverInfo.invNumSteps;
    ctx.f28 = v22->dynamicsStepInfo.solverInfo.invNumSteps * v22->dynamicsStepInfo.solverInfo.invNumMicroSteps;
    ctx.f60 = v22->dynamicsStepInfo.solverInfo.tau;
    ctx.f64 = v22->dynamicsStepInfo.solverInfo.damping;
    ctx.f90 = violatedArr;
    ctx.f30 = v22->dynamicsStepInfo.solverInfo.tauDivDamp * v22->dynamicsStepInfo.solverInfo.invDeltaTime;
    ctx.f34 = v22->dynamicsStepInfo.solverInfo.damping;
    ctx.f38 = v22->dynamicsStepInfo.solverInfo.frictionTauDivDamp * v22->dynamicsStepInfo.solverInfo.invDeltaTime;
    ctx.f1c = rdx->deltaTime;
    ctx.f20 = rdx->invDeltaTime;

    __m128 v3e8 = _mm_load_ss((const float*)&((hkpWorld*)v22)->dynamicsStepInfo.solverInfo.maxConstraintViolationSqrd);
    ctx.f70 = _mm_shuffle_ps(v3e8, v3e8, 0);
    ctx.f150 = sim;
    float v25 = ((hkpProcessCollisionInput*)((void*)v22->collisionInput))->tolerance;
    ctx.f00 = (uint64_t)v22;
    ctx.f168 = hkpWeldingUtility_m_sinCosTable;
    ctx.f160 = v25;

    hkCpuPostCollideJob((long long*)&ctx, nullptr, out.data);

    if (ctx.f128 != nullptr) {
        hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = tls2->heap;
        alloc->blockFree(ctx.f128, 0x200);
    }

    hkMemoryRouter* tls3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int releaseSize = (alignedSize + 0xF) & ~0xF;
    if (alignedSize > tls3->stack.slabSize ||
        buf + (intptr_t)releaseSize != (char*)tls3->stack.cur ||
        (char*)tls3->stack.firstNonLifoEnd == buf) {
        hkLifoAllocator_slowBlockFree((Lifo*)tls3, buf, releaseSize);
    } else {
        tls3->stack.cur = buf;
    }
}
