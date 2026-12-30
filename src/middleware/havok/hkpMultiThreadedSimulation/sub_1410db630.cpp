// name: hkpMultiThreadedSimulation::processCollisionBatch_Psi  // src: GUESS (confidence: low) (sorts the collision work into jobs for the queue or does it in the current thread for small numbers)
// sub_1410db630: Havok batch solver step or fallback dispatch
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
// Struct_1410db630_v18_2b0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410db630_v18_2b0 {
    unsigned char _pad_0[0x8];
    float deltaTime;                        // 08  src: GUESS (medium)
    float invDeltaTime;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410db630_v18_2b0) == 0x10, "Struct_1410db630_v18_2b0 layout");
}

// 16 bytes kept at a 4/8-aligned offset by retail: __m128 & co would force 16-byte alignment and shift the
// fields after them, so these hold the bytes and convert with unaligned loads / stores
struct M128U {
    float v[4];
    M128U() = default;
    __forceinline M128U(__m128 x) { _mm_storeu_ps(v, x); }
    __forceinline operator __m128() const { return _mm_loadu_ps(v); }
    __forceinline M128U& operator=(__m128 x) {
        _mm_storeu_ps(v, x);
        return *this;
    }
};
struct M128IU {
    float v[4];
    M128IU() = default;
    __forceinline M128IU(__m128i x) { _mm_storeu_si128((__m128i*)v, x); }
    __forceinline operator __m128i() const { return _mm_loadu_si128((const __m128i*)v); }
    __forceinline M128IU& operator=(__m128i x) {
        _mm_storeu_si128((__m128i*)v, x);
        return *this;
    }
};
struct M128DU {
    float v[4];
    M128DU() = default;
    __forceinline M128DU(__m128d x) { _mm_storeu_pd((double*)v, x); }
    __forceinline operator __m128d() const { return _mm_loadu_pd((const double*)v); }
    __forceinline M128DU& operator=(__m128d x) {
        _mm_storeu_pd((double*)v, x);
        return *this;
    }
};

namespace {
struct Lifo {
    void* pad0[2];
    int32_t maxSlabSize;
    int32_t pad14;
    char* cur;
    char* end;
    char* firstNonEmpty;
    void* pad30[5];
    void* memMgr;
};

struct SubStruct {
    uint64_t f00;
    uint32_t f08;
    uint32_t f0C;
    float f10;
    uint32_t pad14;
    uint64_t f18;
    uint64_t f20;
    uint32_t f28;
    uint32_t pad2C;
    M128U f30;
    M128U f40;
    M128U f50;
    M128U f60;
    uint64_t f70;
    uint64_t f78;
    uint64_t f80;
    uint8_t f88;
    uint8_t f89;
    uint8_t pad8A[6];
    uint64_t f90;
};

struct __declspec(align(16)) BatchContext {
    uint64_t f00;
    uint64_t pad08;
    float f10;
    float f14;
    float f18;
    float f1C;
    float f20;
    float f24;
    float f28;
    uint32_t pad2C;
    float f30;
    float f34;
    float f38;
    uint8_t pad3C[0x24];
    float f60;
    float f64;
    uint64_t pad68;
    M128U f70;
    uint8_t pad80[0x10];
    uint64_t f90;
    uint8_t pad98[0x18];
    SubStruct sub;
    uint64_t pad148;
    uint64_t f150;
    uint64_t f158;
    float f160;
    uint32_t pad164;
    void* f168;
};
static_assert(sizeof(BatchContext) == 0x170, "BatchContext layout");
static_assert(offsetof(BatchContext, pad148) == 0x148, "BatchContext layout");
static_assert(offsetof(BatchContext, f160) == 0x160, "BatchContext layout");
static_assert(offsetof(BatchContext, f168) == 0x168, "BatchContext layout");

struct Entry {
    void* ptr;
    int32_t c0;
    int32_t c1;
    int32_t offset;
    int32_t pad14[3];
};
}  // namespace

extern "C" uint32_t DAT_14325a844;
extern "C" char DAT_143262a70[];

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" unsigned hkJobQueue_processAllJobs(char* queue);  // 140bf9330
extern "C" unsigned long long* hkpContinuousSimulation_processAgentNnEntries(void* self, void** entries, int numEntries, char* collisionInput, void* island, int collisionQualityOverride);  // 1410d7820
extern "C" int* hkpMultiThreadedSimulation_processAgentNnEntries_oneInfo(hkpMultiThreadedSimulation* self, __int64 entries, __int64 collisionInput, int* info, char collisionQualityOverride, __int64 postCollideJobOut);  // 1410dba50
extern "C" long long hkCpuPostCollideJob(long long* threads, void* queue, char* job);  // 14110c490

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410db630(
    hkpMultiThreadedSimulation* sim /* src: GUESS (medium) */,
    void** entries /* src: GUESS (medium) */,
    int totalCount /* src: GUESS (low) */,
    Entry* groups /* src: GUESS (low) */,
    int numGroups /* src: GUESS (low) */,
    char* collisionIn /* src: GUESS (medium) */,
    int collisionQualityOverride /* src: GUESS (medium) */) {
    if (sim->jobQueue != nullptr && totalCount > ((hkpWorld*)((void*)sim->world))->maxNumToiCollisionPairsSinglethreaded) {
        Entry* special = nullptr;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int allocSize = ((numGroups << 6) + 0x7F) & ~0x7F;
        char* buf = (char*)tls->stack.cur;
        char* next = buf + allocSize;
        if (allocSize > tls->stack.slabSize || (uintptr_t)next > (uintptr_t)tls->stack.end) {
            buf = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls, allocSize);
        } else {
            tls->stack.cur = next;
        }

        if (numGroups > 0) {
            int64_t count = (uint32_t)numGroups;
            char* curOut = buf;
            Entry* curIn = groups;
            do {
                if (curIn->ptr == (void*)((hkpWorld*)((void*)sim->world))->fixedIsland) {
                    special = curIn;
                } else {
                    hkpMultiThreadedSimulation_processAgentNnEntries_oneInfo(sim, (__int64)entries, (__int64)collisionIn, (int*)curIn, collisionQualityOverride, (__int64)curOut);
                }
                curOut += 0x40;
                curIn += 1;
                --count;
            } while (count);
        }

        hkJobQueue_processAllJobs((char*)sim->jobQueue);

        hkpWorld* v18 = (hkpWorld*)(void*)sim->world;
        BatchContext ctx;
        ctx.sub.f0C = 0;
        ctx.sub.f78 = 0;

        Struct_1410db630_v18_2b0* v18_2b0 = (Struct_1410db630_v18_2b0*)&((hkpWorld*)v18)->dynamicsStepInfo.stepInfo.startTime;
        ctx.f158 = (uint64_t)v18_2b0;

        SubStruct* src = (SubStruct*)(void*)v18->collisionInput;
        ctx.sub.f00 = src->f00;
        ctx.sub.f08 = src->f08;
        ctx.sub.f0C = src->f0C;
        ctx.sub.f10 = src->f10;
        ctx.sub.f18 = src->f18;
        ctx.sub.f20 = src->f20;
        ctx.sub.f28 = src->f28;
        ctx.sub.f30 = src->f30;
        ctx.sub.f40 = src->f40;
        ctx.sub.f50 = src->f50;
        ctx.sub.f60 = src->f60;
        ctx.sub.f70 = src->f70;
        ctx.sub.f80 = src->f80;
        ctx.sub.f88 = src->f88;
        ctx.sub.f89 = src->f89;
        ctx.sub.f90 = src->f90;

        uint64_t violatedArr = (uint64_t)v18->violatedConstraintArray;
        ctx.f10 = v18->dynamicsStepInfo.solverInfo.deltaTime;
        ctx.f14 = v18->dynamicsStepInfo.solverInfo.deltaTime * v18->dynamicsStepInfo.solverInfo.invNumMicroSteps;
        ctx.f18 = v18->dynamicsStepInfo.solverInfo.invDeltaTime;
        ctx.f24 = v18->dynamicsStepInfo.solverInfo.invNumSteps;
        ctx.f28 = v18->dynamicsStepInfo.solverInfo.invNumMicroSteps * v18->dynamicsStepInfo.solverInfo.invNumSteps;
        ctx.f60 = v18->dynamicsStepInfo.solverInfo.tau;
        float dampingVal = v18->dynamicsStepInfo.solverInfo.damping;
        ctx.f90 = violatedArr;
        ctx.f64 = dampingVal;
        ctx.f30 = v18->dynamicsStepInfo.solverInfo.tauDivDamp * v18->dynamicsStepInfo.solverInfo.invDeltaTime;
        ctx.f34 = v18->dynamicsStepInfo.solverInfo.damping;
        ctx.f38 = v18->dynamicsStepInfo.solverInfo.frictionTauDivDamp * v18->dynamicsStepInfo.solverInfo.invDeltaTime;
        ctx.f1C = v18_2b0->deltaTime;
        ctx.f20 = v18_2b0->invDeltaTime;

        __m128 violSqrd = _mm_load_ss((float*)&((hkpWorld*)v18)->dynamicsStepInfo.solverInfo.maxConstraintViolationSqrd);
        ctx.f70 = _mm_shuffle_ps(violSqrd, violSqrd, 0);
        ctx.f150 = (uint64_t)sim;
        float tolerance = ((SubStruct*)(void*)v18->collisionInput)->f10;
        ctx.f168 = hkpWeldingUtility_m_sinCosTable;
        ctx.f160 = tolerance;
        ctx.f00 = (uint64_t)v18;

        if (numGroups > 0) {
            int64_t count = (uint32_t)numGroups;
            char* cur = buf;
            do {
                hkCpuPostCollideJob((long long*)&ctx, nullptr, cur);
                cur += 0x40;
                --count;
            } while (count);

            if (ctx.sub.f78 != 0) {
                hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator* mgr = tls2->heap;
                mgr->blockFree((void*)ctx.sub.f78, 0x200);
            }
        }

        if (special != nullptr) {
            hkpContinuousSimulation_processAgentNnEntries(sim, entries + special->offset, special->c0 + special->c1, collisionIn, special->ptr, collisionQualityOverride);
        }

        hkMemoryRouter* tls3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int freeSize = (allocSize + 0xF) & ~0xF;
        if (allocSize > tls3->stack.slabSize || buf + freeSize != (char*)tls3->stack.cur || (char*)tls3->stack.firstNonLifoEnd == buf) {
            hkLifoAllocator_slowBlockFree((Lifo*)tls3, buf, freeSize);
        } else {
            tls3->stack.cur = buf;
        }
    } else {
        int64_t count = numGroups;
        if (count > 0) {
            Entry* cur = groups;
            do {
                hkpContinuousSimulation_processAgentNnEntries(sim, entries + cur->offset, cur->c0 + cur->c1, collisionIn, cur->ptr, collisionQualityOverride);
                cur += 1;
                --count;
            } while (count);
        }
    }
}
