// name: hkCpuWorldRayCastJob  // src: LE_MAP (matching code, 0x10d0f00 hkCpuWorldRayCastJob, matched by unique string "TtCollQueryWorldRayCast")
// sub_141126b40: runs a world ray cast job of the job queue: every ray command and every bundle of four rays is cast
// against the world, either through the broad phase or, without one, against the job's trees (two AABB trees and a
// kd-tree); then the job is finished and the next one taken.
#include "havok_object.h"
#include "havok_stack_memory.h"
#include "havok_timer.h"
#include "global_names.h"  // global names

using namespace havok;

namespace {
struct Struct_141126b40_input {  // hkpCollisionInput (the part used here)  src: GUESS (confidence: medium)
    unsigned char unk00[0x18];
    void* filter;  // 18 the world's collision filter
};
static_assert(sizeof(Struct_141126b40_input) == 0x20, "Struct_141126b40_input layout");

// hkpWorldRayCastCommand  src: HAVOK_SDK (names only)
struct Struct_141126b40_command {
    __m128 from;                                // 00 rayInput
    __m128 to;                                  // 10
    unsigned char enableShapeCollectionFilter;  // 20
    unsigned char unk21[3];
    unsigned int filterInfo;  // 24
    unsigned char unk28[8];
    void* results;                      // 30
    int resultsCapacity;                // 38
    int numResultsOut;                  // 3C
    unsigned char useCollector;         // 40  src: GUESS (confidence: low)
    unsigned char unk41;                // 41
    unsigned char unk42[0xE];
};
static_assert(sizeof(Struct_141126b40_command) == 0x50, "Struct_141126b40_command layout");
using RayCastCommand = Struct_141126b40_command;

// One ray of a bundle command (hkpWorldRayCastInput)  src: HAVOK_SDK (names only)
struct Struct_141126b40_ray_input {
    __m128 from;                                // 00
    __m128 to;                                  // 10
    unsigned char enableShapeCollectionFilter;  // 20
    unsigned char unk21[3];
    unsigned int filterInfo;  // 24
    unsigned char unk28[8];
};
static_assert(sizeof(Struct_141126b40_ray_input) == 0x30, "Struct_141126b40_ray_input layout");

// hkpWorldRayCastBundleCommand  src: HAVOK_SDK (names only)
struct Struct_141126b40_bundle {
    Struct_141126b40_ray_input rays[4];  // 00
    int numActiveRays;                   // C0
    unsigned char unkC4[4];
    void* results[4];  // C8
    unsigned char unkE8[8];
    int numResultsOut[4];               // F0
    unsigned char useCollector;         // 100  src: GUESS (confidence: low)
    unsigned char unk101[0xF];
};
static_assert(sizeof(Struct_141126b40_bundle) == 0x110, "Struct_141126b40_bundle layout");
using BundleCommand = Struct_141126b40_bundle;

// hkpWorldRayCastJob  src: HAVOK_SDK (names only)
struct Struct_141126b40_job {
    unsigned char unk00[0x28];
    const Struct_141126b40_input* collisionInput;  // 28
    unsigned char unk30[8];
    RayCastCommand* commands;           // 38
    int numCommands;                    // 40
    unsigned char unk44[4];
    BundleCommand* bundleCommands;      // 48
    int numBundleCommands;              // 50
    unsigned char unk54[4];
    void* broadphase;                   // 58
    void* aabbTree16;                   // 60  src: GUESS (confidence: low)
    void* aabbTree;                     // 68  src: GUESS (confidence: low)
    void* kdTree;                       // 70  src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_141126b40_job) == 0x78, "Struct_141126b40_job layout");
using RayCastJob = Struct_141126b40_job;

// hkpFixedBufferRayHitCollector, built in place  src: HAVOK_SDK (names only)
struct Struct_141126b40_fixed_collector {
    const void* vtbl;                   // 00
    float earlyOutHitFraction;          // 08
    unsigned char unk0C[4];
    void* rayCastOutputBase;            // 10
    void* nextFreeOutput;               // 18
    int capacity;                       // 20
    int numOutputs;                     // 24
    void* collidableOnPpu;              // 28
};
static_assert(sizeof(Struct_141126b40_fixed_collector) == 0x30, "Struct_141126b40_fixed_collector layout");
using FixedCollector = Struct_141126b40_fixed_collector;

// hkCpuWorldRayCastCollector (four bases), built in place  src: GUESS (confidence: medium) (vtables by the exe's RTTI)
struct Struct_141126b40_cpu_collector {
    const void* vtbls[4];               // 00
    void* filter;                       // 20
    float earlyOutHitFraction;          // 28
    unsigned char hit;                  // 2C
    unsigned char unk2D[0x43];
    int unk70;  // 70
    unsigned char unk74[4];
    void* unk78;                        // 78
    void* unk80;                        // 80
    unsigned char unk88[8];
    __m128 unk90;  // 90
};
static_assert(sizeof(Struct_141126b40_cpu_collector) == 0xA0, "Struct_141126b40_cpu_collector layout");
using CpuCollector = Struct_141126b40_cpu_collector;

// A ray for the tree walks: where it starts and 1 / its direction.
struct Struct_141126b40_ray {
    __m128 origin;                      // 00
    __m128 inverseDirection;            // 10
};
static_assert(sizeof(Struct_141126b40_ray) == 0x20, "Struct_141126b40_ray layout");
using Ray = Struct_141126b40_ray;

struct Struct_141126b40_local_array {  // hkLocalArray<Ray>
    Ray* data;                          // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
    Ray* localStorage;                  // 10
    int initialCapacity;                // 18
};
static_assert(sizeof(Struct_141126b40_local_array) == 0x20, "Struct_141126b40_local_array layout");

constexpr int kCollectors = 4;
constexpr int kScratchBytes = 0x100;
constexpr int kHugePositive = 0x7F7FFFEE;  // nearly FLT_MAX: 1 / 0
}  // namespace

extern "C" char vtbl_141a987e8[];  // hkpFixedBufferRayHitCollector
extern "C" char vtbl_141a98828[];  // hkCpuWorldRayCastCollector, its four bases
extern "C" char vtbl_141a98840[];
extern "C" char vtbl_141a98868[];
extern "C" char vtbl_141a98880[];
extern "C" char vtbl_1419f4ef8[];  // hkpBroadPhaseCastCollector
extern "C" char vtbl_141a98618[];  // hkKdTreeCastCollector
extern "C" char vtbl_141a98718[];  // hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned short>::Collector
extern "C" char vtbl_141a98640[];  // hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::Collector

extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void* queue, void* finishedJob, void* nextJob, int waitStatus);  // 140bf9980: hkJobQueue::finishJobAndGetNextJob
extern "C" void sub_14115d0b0(void* tree, Ray* rays, RayCastCommand* commands, void* filter, CpuCollector* collectors, void* scratch, int count);
extern "C" void sub_14115cc00(void* tree, Ray* rays, RayCastCommand* commands, void* filter, CpuCollector* collectors, void* scratch, int count);
extern "C" void hkTreeRayCastJobUtil_castRayKdTree(void* kdTree, RayCastCommand* command, void* filter, FixedCollector* collector, void* a5, void* a6, void* a7, void* a8);  // 14115bd20: hkTreeRayCastJobUtil::castRayKdTree
extern "C" void sub_14115c620(void* tree, BundleCommand* bundle, void* filter, __m128* fractions, void* a5, void* a6, void* a7, void* a8, void* a9);
extern "C" void sub_14115c1f0(void* tree, BundleCommand* bundle, void* filter, __m128* fractions, void* a5, void* a6, void* a7, void* a8, void* a9);
extern "C" void hkTreeRayCastJobUtil_castRayBundleKdTree(void* kdTree, BundleCommand* bundle, void* filter, __m128* fractions, void* a5, void* a6, void* a7, void* a8, void* a9);  // 14115be60
extern "C" long long hkCpuWorldRayCastJob_CastOne(void* broadphase, RayCastCommand* command, CpuCollector* collector, FixedCollector* fixedCollector);  // 1411272a0

namespace {
__forceinline void InitCpuCollector(CpuCollector& collector) {
    collector.vtbls[0] = vtbl_141a98828;
    collector.vtbls[1] = vtbl_141a98840;
    collector.vtbls[2] = vtbl_141a98868;
    collector.vtbls[3] = vtbl_141a98880;
    collector.unk70 = 0;
    collector.unk78 = nullptr;
    collector.unk80 = nullptr;
    collector.earlyOutHitFraction = 1.0f;
    collector.hit = 0;
}

__forceinline void InitFixedCollector(FixedCollector& collector) {
    collector.vtbl = vtbl_141a987e8;
    collector.earlyOutHitFraction = 1.0f;
    collector.rayCastOutputBase = nullptr;
    collector.nextFreeOutput = nullptr;
    collector.capacity = 1;
    collector.numOutputs = 0;
    collector.collidableOnPpu = nullptr;
}

// The ray of a command: its start, and 1 / its direction (nearly FLT_MAX where it does not move).
__forceinline Ray MakeRay(const RayCastCommand& command) {
    Ray ray;
    ray.origin = command.from;
    const __m128 direction = _mm_sub_ps(command.to, command.from);
    const __m128 still = _mm_cmpeq_ps(direction, _mm_setzero_ps());
    __m128 safe = _mm_or_ps(_mm_and_ps(still, _mm_set1_ps(1.0f)), _mm_andnot_ps(still, direction));
    safe = _mm_shuffle_ps(safe, _mm_unpackhi_ps(safe, _mm_set1_ps(1.0f)), 0xC4);
    const __m128 estimate = _mm_rcp_ps(safe);
    const __m128 inverse = _mm_sub_ps(_mm_add_ps(estimate, estimate), _mm_mul_ps(_mm_mul_ps(estimate, safe), estimate));
    ray.inverseDirection = _mm_or_ps(_mm_andnot_ps(still, inverse), _mm_and_ps(still, _mm_castsi128_ps(_mm_set1_epi32(kHugePositive))));
    return ray;
}
}  // namespace

extern "C" unsigned int sub_141126b40(void* queue /* src: GUESS (high) */, RayCastJob* job /* src: GUESS (high) */) {
    MarkTime("TtCollQueryWorldRayCast");
    if (job->broadphase == nullptr) {
        // no broad phase: the job's trees
        const int count = job->numCommands;
        void* filter = job->collisionInput->filter;
        RayCastCommand* commands = job->commands;

        Struct_141126b40_local_array rays;
        rays.data = nullptr;
        rays.size = 0;
        rays.capacityAndFlags = kArrayDontFree;
        rays.initialCapacity = count;
        Ray* storage = count != 0 ? (Ray*)StackAlloc(RoundUp(count * (int)sizeof(Ray), 128)) : nullptr;
        rays.data = storage;
        rays.localStorage = storage;
        rays.capacityAndFlags = count | kArrayDontFree;
        if ((rays.capacityAndFlags & kArrayCapacityMask) < count) {
            const int doubled = 2 * (rays.capacityAndFlags & kArrayCapacityMask);
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &rays, count < doubled ? doubled : count, sizeof(Ray));
        }
        rays.size = count;

        CpuCollector collectors[kCollectors];
        for (int i = 0; i < kCollectors; ++i) InitCpuCollector(collectors[i]);
        void* scratch = StackAlloc(kScratchBytes);
        for (int i = 0; i < count; ++i) rays.data[i] = MakeRay(commands[i]);
        for (int i = 0; i < kCollectors; ++i) {
            collectors[i].unk90 = _mm_set1_ps(1.0f);
            collectors[i].filter = filter;
        }
        sub_14115d0b0(job->aabbTree16, rays.data, commands, filter, collectors, scratch, count);
        sub_14115cc00(job->aabbTree, rays.data, commands, filter, collectors, scratch, count);
        StackFree(scratch, kScratchBytes);
        for (int i = kCollectors - 1; i >= 0; --i) {  // the collectors' destructors: down to the bases
            collectors[i].vtbls[3] = vtbl_141a98640;
            collectors[i].vtbls[2] = vtbl_141a98718;
            collectors[i].vtbls[1] = vtbl_141a98618;
            collectors[i].vtbls[0] = vtbl_1419f4ef8;
        }

        // ~hkLocalArray
        if (rays.data == rays.localStorage) rays.size = 0;
        StackFree(rays.localStorage, RoundUp(rays.initialCapacity * (int)sizeof(Ray), 128));
        rays.size = 0;
        if (rays.capacityAndFlags >= 0)
            ContainerHeap()->bufFree(rays.data, (rays.capacityAndFlags & kArrayCapacityMask) * (int)sizeof(Ray));

        FixedCollector fixedCollector;
        InitFixedCollector(fixedCollector);
        void* kdTree = job->kdTree;
        RayCastCommand* command = job->commands;
        for (int i = job->numCommands; i > 0; --i, ++command)
            hkTreeRayCastJobUtil_castRayKdTree(kdTree, command, filter, &fixedCollector, nullptr, nullptr, nullptr, nullptr);
        BundleCommand* bundle = job->bundleCommands;
        for (int i = job->numBundleCommands; i > 0; --i, ++bundle) {
            alignas(16) __m128 fractions = _mm_set1_ps(1.0f);
            sub_14115c620(job->aabbTree16, bundle, filter, &fractions, nullptr, nullptr, nullptr, nullptr, nullptr);
            sub_14115c1f0(job->aabbTree, bundle, filter, &fractions, nullptr, nullptr, nullptr, nullptr, nullptr);
            hkTreeRayCastJobUtil_castRayBundleKdTree(kdTree, bundle, filter, &fractions, nullptr, nullptr, nullptr, nullptr, nullptr);
        }
    } else {
        // through the broad phase, one ray at a time
        CpuCollector collector;
        InitCpuCollector(collector);
        collector.filter = job->collisionInput->filter;
        FixedCollector fixedCollector;
        InitFixedCollector(fixedCollector);
        RayCastCommand* command = job->commands;
        for (int i = 0; i < job->numCommands; ++i, ++command) {
            collector.earlyOutHitFraction = 1.0f;
            collector.hit = 0;
            hkCpuWorldRayCastJob_CastOne(job->broadphase, command, &collector, &fixedCollector);
        }
        BundleCommand* bundle = job->bundleCommands;
        for (int i = job->numBundleCommands; i > 0; --i, ++bundle) {
            for (int k = 0; k < bundle->numActiveRays; ++k) {
                const Struct_141126b40_ray_input& input = bundle->rays[k];
                RayCastCommand single;
                single.enableShapeCollectionFilter = input.enableShapeCollectionFilter;
                single.filterInfo = input.filterInfo;
                single.results = bundle->results[k];
                single.useCollector = bundle->useCollector;
                single.unk41 = 0;
                single.from = input.from;
                single.to = input.to;
                single.resultsCapacity = 1;
                single.numResultsOut = 0;
                collector.earlyOutHitFraction = 1.0f;
                collector.hit = 0;
                hkCpuWorldRayCastJob_CastOne(job->broadphase, &single, &collector, &fixedCollector);
                bundle->numResultsOut[k] = single.numResultsOut;
            }
        }
    }
    MarkTime("Et");
    return hkJobQueue_finishJobAndGetNextJob(queue, job, job, 0);
}
