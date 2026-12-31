// hkpMultiThreadedSimulation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpMultiThreadedSimulation.h
#include "havok_dynamics_jobs.h"
#include "havok_timer_lists.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkMemorySystem.h"
#include "types/hkpBroadPhaseHandlePair.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpConstraintQueryIn.h"
#include "types/hkpEntity.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpTypedBroadPhaseHandlePair.h"
#include "types/hkpViolatedConstraintArray.h"
#include "types/hkpWorld.h"
#include "types/hkpWorldMaintenanceMgr.h"
#include "types/hkpMultiThreadedSimulation.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
#include "skd_ints.h"

namespace {
// Struct_1410dc390_a3_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410dc390_a3_el {
    unsigned char key[0x8];           // 00  src: GUESS (medium)
    char* entity;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1410dc390_disp: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410dc390_disp {
    unsigned char _pad_0[0x2760];
    int createPredictiveAgents;                        // 2760  src: GUESS (medium)
    unsigned char useSimpleToi;              // 2764  src: GUESS (medium)
};
}

namespace {
// Struct_1410dc390_itemBase: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410dc390_itemBase {
    unsigned char _pad_0[0x8];
    unsigned long long island;           // 08  src: GUESS (medium)
    int categoryIndex;                          // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1410dcd10_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410dcd10_a2 {
    unsigned char _pad_0[0x5];
    signed char ownerOffset;  // 05  src: GUESS (medium)
};
}

namespace {
// Struct_1410dcd10_a2_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410dcd10_a2_b {
    unsigned char _pad_0[0x5];
    signed char ownerOffset;  // 05  src: GUESS (medium)
};
}

namespace {
// Struct_1410dc390_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dc390_a3 {
    unsigned char _pad_0[0xC];
    int hashModulus;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dc390_a3) == 0x10, "Struct_1410dc390_a3 layout");
}

namespace {
// Struct_1410dc390_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dc390_entry {
    unsigned char _pad_0[0x10];
    signed char collisionQuality;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x1];
    unsigned char category;  // 12  src: GUESS (low)
    unsigned char _pad_13[0x5];
    unsigned long long collidableA;           // 18  src: GUESS (medium)
    unsigned long long collidableB;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dc390_entry) == 0x28, "Struct_1410dc390_entry layout");
}

namespace {
// Struct_1410dcd10_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dcd10_p {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcd10_p) == 0x21, "Struct_1410dcd10_p layout");
}

namespace {
// Struct_1410dc390_b0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dc390_b0 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dc390_b0) == 0x21, "Struct_1410dc390_b0 layout");
}

namespace {
// Struct_1410dc390_b1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dc390_b1 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dc390_b1) == 0x21, "Struct_1410dc390_b1 layout");
}

namespace {
// Struct_1410dcc30_p0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcc30_p0 {
    unsigned char _pad_0[0x5];
    signed char collidableOffset;  // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcc30_p0) == 0x6, "Struct_1410dcc30_p0 layout");
}

namespace {
// Struct_1410dcc30_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcc30_p1 {
    unsigned char _pad_0[0x5];
    signed char collidableOffset;  // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcc30_p1) == 0x6, "Struct_1410dcc30_p1 layout");
}

namespace {
// Struct_1410dcc30_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcc30_v4 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x10F];
    unsigned char island[0x30];         // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char motionType[0x8];          // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcc30_v4) == 0x168, "Struct_1410dcc30_v4 layout");
}

namespace {
// Struct_1410dcc30_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcc30_v6 {
    unsigned char _pad_0[0x20];
    signed char ownerOffsetB;  // 20  src: GUESS (low)
    unsigned char _pad_21[0x10F];
    unsigned char island[0x30];         // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char motionType[0x8];          // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcc30_v6) == 0x168, "Struct_1410dcc30_v6 layout");
}

namespace {
// Struct_1410dcd90_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcd90_b {
    unsigned char _pad_0[0x5];
    signed char ownerOffset;  // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcd90_b) == 0x6, "Struct_1410dcd90_b layout");
}

namespace {
// Struct_1410dcd90_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcd90_d {
    unsigned char _pad_0[0x5];
    signed char ownerOffset;  // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcd90_d) == 0x6, "Struct_1410dcd90_d layout");
}

namespace {
// Struct_1410dcd90_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcd90_q {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcd90_q) == 0x21, "Struct_1410dcd90_q layout");
}

namespace {
// Struct_1410dcd90_q2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcd90_q2 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcd90_q2) == 0x21, "Struct_1410dcd90_q2 layout");
}

namespace {
// Struct_1410dc390_entity: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dc390_entity {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x110];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long group;          // 130  src: GUESS (low)
    unsigned char _pad_138[0x28];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x6B];
    float inverseMass;  // 1CC  src: GUESS (low)
};
static_assert(sizeof(Struct_1410dc390_entity) == 0x1D0, "Struct_1410dc390_entity layout");
}

namespace {
// Struct_1410dc390_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dc390_other {
    unsigned char _pad_0[0x130];
    unsigned long long group;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_1410dc390_other) == 0x138, "Struct_1410dc390_other layout");
}

namespace {
// Struct_1410dc390_tCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dc390_tCur {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410dc390_tCur) == 0x18, "Struct_1410dc390_tCur layout");
}

namespace {
// Struct_1410dc390_tCurEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dc390_tCurEnd {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410dc390_tCurEnd) == 0x18, "Struct_1410dc390_tCurEnd layout");
}

namespace {
// Struct_1410dcc30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcc30_a1 {
    unsigned char _pad_0[0x8];
    char* world;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcc30_a1) == 0x10, "Struct_1410dcc30_a1 layout");
}

namespace {
// Struct_1410dcc30_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcc30_v3 {
    unsigned char _pad_0[0xA0];
    unsigned char isRemovalDeferred;  // A0  src: GUESS (low)
    unsigned char _pad_A1[0x3F];
    unsigned char removedPairs[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcc30_v3) == 0xE8, "Struct_1410dcc30_v3 layout");
}

namespace {
// Struct_1410dc390_tlsTimer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dc390_tlsTimer {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dc390_tlsTimer) == 0x20, "Struct_1410dc390_tlsTimer layout");
}

namespace {
// Struct_1410dcd10_x: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dcd10_x {
    unsigned char _pad_0[0x4];
    unsigned char handleType;                // 04  src: GUESS (medium)
    signed char ownerOffset;                  // 05  src: GUESS (medium)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_1410dcd10_x) == 0x8, "Struct_1410dcd10_x layout");
}

namespace {
// Struct_1410dcd90_c: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dcd90_c {
    unsigned char _pad_0[0x4];
    unsigned char handleType;                // 04  src: GUESS (medium)
    signed char ownerOffset;                  // 05  src: GUESS (medium)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_1410dcd90_c) == 0x8, "Struct_1410dcd90_c layout");
}

namespace {
// Struct_1410dce10_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dce10_p {
    unsigned char _pad_0[0x4];
    char handleType;                         // 04  src: GUESS (medium)
    char ownerOffset;                         // 05  src: GUESS (medium)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_1410dce10_p) == 0x8, "Struct_1410dce10_p layout");
}

namespace {
// Struct_1410dcea0_A: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dcea0_A {
    unsigned char _pad_0[0x4];
    char handleType;                         // 04  src: GUESS (medium)
    char ownerOffset;                         // 05  src: GUESS (medium)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_1410dcea0_A) == 0x8, "Struct_1410dcea0_A layout");
}
namespace {

struct RefObj;
struct Lifo {
    void* f0;
    void* f8;
    int32_t slabSize;
    int32_t pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
};

struct ArrData {
    void* data;
    int32_t size;
    int32_t capAndFlags;
};

struct Arr16 {
    void* data;
    int32_t size;
    int32_t capAndFlags;
};

struct Map {
    uint64_t* elem;
    int32_t numElem;
    int32_t hashMod;
};

struct Alloc140aa66b0;

struct GroupEntry {
    uint64_t key;
    int32_t counts[2];
    int32_t offsets1[2];
    int32_t offsets2[2];

    __forceinline GroupEntry() {
        key = 0;
        int32_t* p = &offsets1[0];
        int64_t cnt = 2;
        do {
            p[-2] = 0;
            p[0] = 0;
            p[2] = 0;
            ++p;
            --cnt;
        } while (cnt);
    }
};

struct EventItem {
    uint64_t entry;
    uint64_t group;
    int32_t type;
    int32_t pad;
};

}
extern "C" void* DAT_1420bce08[];
extern "C" uint32_t DAT_14325a844;
extern "C" char DAT_141a963b8[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkMapBase_dtor(Map* m);  // 140aa6510
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_clear(char* map);  // 140aa6680
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(Map* m, uint64_t key, uint64_t defVal);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" long long hkpLinkedCollidable_getCollisionEntriesSorted(char* self, Arr16* dest);  // 140c03870
extern "C" void sub_1410db630(char* self, void* buf, int totalCount, void* groups, int numGroups, uint64_t collisionIn, int collisionQualityOverride);
namespace {

__forceinline GroupEntry* findOrAddGroup(ArrData& groups, uint64_t key) {
    int32_t n = groups.size;
    GroupEntry* base = (GroupEntry*)groups.data;
    int32_t idx = 0;
    if (n > 0) {
        GroupEntry* p = base;
        while (key != p->key) {
            ++idx;
            ++p;
            if (idx >= n)
                goto add_new;
        }
        return &base[idx];
    }
add_new:
    if (groups.size == (groups.capAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &groups, 0x20);
        n = groups.size;
        base = (GroupEntry*)groups.data;
    }
    GroupEntry* slot1 = base + n;
    if (slot1) {
        new (slot1) GroupEntry();
        n = groups.size;
        base = (GroupEntry*)groups.data;
    }
    int32_t oldIdx = n;
    int32_t newSize = n + 1;
    groups.size = newSize;
    GroupEntry* slot2 = base + oldIdx;
    if (slot2) {
        new (slot2) GroupEntry();
        newSize = groups.size;
        base = (GroupEntry*)groups.data;
    }
    base[newSize - 1].key = key;
    return &((GroupEntry*)groups.data)[groups.size - 1];
}

__forceinline void freeArr(ArrData& arr, int elemShiftOrMul, bool byShift) {
    arr.size = 0;
    int32_t cap = arr.capAndFlags;
    if (cap >= 0) {
        uint32_t byteSize = byShift
                                ? ((uint32_t)(cap & 0x3FFFFFFF) << elemShiftOrMul)
                                : ((uint32_t)(cap & 0x3FFFFFFF) * (uint32_t)elemShiftOrMul);
        void (**vtbl)(void*, void*, uint32_t) = *(void (***)(void*, void*, uint32_t))hkContainerHeapAllocator_s_alloc;
        vtbl[4](hkContainerHeapAllocator_s_alloc, arr.data, byteSize);
    }
    arr.data = nullptr;
    arr.capAndFlags = 0x80000000;
}

}
extern "C" long long hkpWorldAgentUtil_addAgent(hkpLinkedCollidable* collidableA, hkpLinkedCollidable* collidableB, const hkpProcessCollisionInput* input);  // 140b7ed40
struct ArrData_1410dcc30 {
    char* data;
    int count;
    unsigned cap;
};
extern "C" void* hkAgentNnMachine_FindAgent(void* a, void* b);  // 140c07010
extern "C" void* hkpWorldAgentUtil_removeAgent(void* a);  // 140b7ef10
// sub_1410dcd90: conditional vtable dispatch on two object-pair slots (vfunc+0x50), tail-calls the second.
typedef long long (*VF50)(void*, void*);
extern "C" char DAT_1419f4ed8[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

namespace {
constexpr int kArrayCapacityMask = 0x3FFFFFFF;
constexpr int kFixedMotion = 5;  // hkpMotion::MOTION_FIXED

struct CrossIslandPairsView {  // hkpMultiThreadedSimulation
    unsigned char unk00[0x18];            // 00
    hkpWorld* world;                      // 18
    unsigned char unk20[0xA0 - 0x20];     // 20
    bool isCollecting;                    // A0  while the islands are worked on by several threads
    unsigned char padA1[7];               // A1
    hkpTypedBroadPhaseHandlePair* pairs;  // A8  an hkArray of new pairs that belong to two islands, for later
    int numPairs;                         // B0
    int capacityAndFlags;                 // B4
};
static_assert(offsetof(CrossIslandPairsView, world) == 0x18 && offsetof(CrossIslandPairsView, isCollecting) == 0xA0, "CrossIslandPairsView layout");
static_assert(offsetof(CrossIslandPairsView, pairs) == 0xA8 && sizeof(CrossIslandPairsView) == 0xB8, "CrossIslandPairsView layout");

__forceinline hkpLinkedCollidable* CollidableOf(const hkpBroadPhaseHandle* handle) {
    return (hkpLinkedCollidable*)((char*)handle + ((const hkpTypedBroadPhaseHandle*)handle)->ownerOffset);
}
__forceinline const hkpEntity* EntityOf(const hkpLinkedCollidable* collidable) {
    return (const hkpEntity*)((const char*)collidable + collidable->ownerOffset);
}
}  // namespace
extern "C" clib::hkVector4f DAT_143262a70[];
extern "C" hkMemorySystem* hkMemorySystem_getInstance();  // 140abfb50
extern "C" void hkpWorld_calcRequiredSolverBufferSize(hkpWorld* world, struct WorldMemoryUsageInfo* usageOut, int memorySize, const void* deactivationStatus);  // 140b58080
extern "C" void EmptyFunction_58ae0();  // 140b58ae0
extern "C" hkWorldMemoryAvailableWatchDog* hkpWorld_GetMemoryWatchDog(hkpWorld* world);  // 140b58b00
extern "C" void hkpSimulation_applyActions(hkpSimulation* simulation);  // 140b6e800
extern "C" void hkpWorldMemoryUtil_checkMemoryForIntegration(hkpWorld* world);  // 140b7c320
extern "C" void hkJobQueue_setQueueCapacityForJobType(hkJobQueue* queue, int jobType, int capacity);  // 140bf9120
extern "C" void hkJobQueue_addJob_f96b0(hkJobQueue* queue, const void* job, int priority);  // 140bf96b0
extern "C" void EmptyFunction_1ab50();  // 140c1ab50

struct WorldMemoryUsageInfo {  // hkpWorld::MemUsageInfo
    int maxRuntimeBlockSize;  // 00  src: GUESS (medium) (what the solver has to get in one block)
    int unk04[3];             // 04
};

namespace {

// The data that all jobs of a step share. hkpMtThreadStructure
struct MtThreadStructure {
    hkpWorld* world;                           // 00  src: GUESS (high)
    hkpConstraintQueryIn constraintQueryIn;    // 10  src: GUESS (high)
    hkpProcessCollisionInput collisionInput;   // B0  src: GUESS (high)
    hkpMultiThreadedSimulation* simulation;    // 150  src: GUESS (high)
    hkpWorldDynamicsStepInfo* dynamicsStepInfo;  // 158  src: GUESS (high)
    float tolerance;                           // 160  src: GUESS (high)
    const clib::hkVector4f* weldingTable;      // 168  src: GUESS (medium)
};
static_assert(offsetof(MtThreadStructure, constraintQueryIn) == 0x10 && offsetof(MtThreadStructure, collisionInput) == 0xB0 &&
              offsetof(MtThreadStructure, simulation) == 0x150 && offsetof(MtThreadStructure, weldingTable) == 0x168, "MtThreadStructure layout");

struct alignas(16) StepInfo : hkStepInfo {};

struct SplitSimulationIslandsJob : havok::jobs::DynamicsJob {
    int numIslands;  // 30  src: GUESS (high)
    int _pad_34[3];
};
static_assert(sizeof(SplitSimulationIslandsJob) == 0x40, "SplitSimulationIslandsJob layout");

__forceinline __m128 Load(const clib::hkVector4f& vector) { return _mm_load_ps((const float*)&vector); }
__forceinline void Store(clib::hkVector4f& vector, __m128 value) { _mm_store_ps((float*)&vector, value); }
__forceinline __m128 Replicate(float value) {
    const __m128 single = _mm_set_ss(value);
    return _mm_shuffle_ps(single, single, 0);
}
__forceinline void SetStepInfo(hkStepInfo& to, const hkStepInfo& from) { _mm_store_ps(&to.startTime, _mm_load_ps(&from.startTime)); }

// The constraint solver's view of a step.
__forceinline void InitConstraintQueryIn(hkpConstraintQueryIn& query, const hkpSolverInfo& solver, const hkStepInfo& step, hkpViolatedConstraintArray* violatedConstraints) {
    query.substepDeltaTime = solver.deltaTime;
    query.microStepDeltaTime = solver.invNumMicroSteps * solver.deltaTime;
    query.substepInvDeltaTime = solver.invDeltaTime;
    query.invNumSteps = solver.invNumSteps;
    query.invNumStepsTimesMicroSteps = solver.invNumMicroSteps * solver.invNumSteps;
    query.tau = solver.tau;
    query.damping = solver.damping;
    query.violatedConstraints = violatedConstraints;
    query.rhsFactor = solver.tauDivDamp * solver.invDeltaTime;
    query.virtMassFactor = solver.damping;
    query.frictionRhsFactor = solver.frictionTauDivDamp * solver.invDeltaTime;
    query.frameDeltaTime = step.deltaTime;
    query.frameInvDeltaTime = step.invDeltaTime;
    Store(query.hkpConstraintQueryIn::maxConstraintViolationSqrd, Replicate(solver.maxConstraintViolationSqrd));
}

__forceinline void Copy(hkpProcessCollisionInput& to, const hkpProcessCollisionInput& from) {
    to.dispatcher = from.dispatcher;
    to.weldClosestPoints = from.weldClosestPoints;
    to.forceAcceptContactPoints = from.forceAcceptContactPoints;
    to.tolerance = from.tolerance;
    to.filter = from.filter;
    to.convexListFilter = from.convexListFilter;
    to.createPredictiveAgents = from.createPredictiveAgents;
    Store(to.aabb32Info.bitOffsetLow, Load(from.aabb32Info.bitOffsetLow));
    Store(to.aabb32Info.bitOffsetHigh, Load(from.aabb32Info.bitOffsetHigh));
    Store(to.aabb32Info.bitScale, Load(from.aabb32Info.bitScale));
    SetStepInfo(to.stepInfo, from.stepInfo);
    to.collisionQualityInfo = from.collisionQualityInfo;
    to.dynamicsInfo = from.dynamicsInfo;
    to.enableDeprecatedWelding = from.enableDeprecatedWelding;
    to.allowToSkipConfirmedCallbacks = from.allowToSkipConfirmedCallbacks;
    to.config = from.config;
}

// hkpWorld::unlockCriticalOperations and the operations that waited for it
__forceinline void UnlockCriticalOperations(hkpWorld* world) {
    if (--world->criticalOperationsLockCount == 0 && !world->blockExecutingPendingOperations) {
        if (world->pendingOperationsCount)
            hkpWorld_executePendingOperations((char*)world);
        if (world->pendingOperationQueueCount == 1 && world->pendingBodyOperationsCount)
            hkpWorld_executePendingBodyOperations((char*)world);
    }
}

// Every 4th step looks at the inactive frames of the islands with one half of the counters, every 8th with the other.
__forceinline void IncrementDeactivationCounter(hkpSolverInfo& solver) {
    if (((solver.deactivationIntegrateCounter - 4) & 7) == 0)
        solver.deactivationNumInactiveFramesSelectFlag[0] ^= 1;
    if ((solver.deactivationIntegrateCounter & 7) == 0)
        solver.deactivationNumInactiveFramesSelectFlag[0] ^= 2;
    if ((solver.deactivationIntegrateCounter & 0xF) == 0) {
        solver.deactivationNumInactiveFramesSelectFlag[1] = 1 - solver.deactivationNumInactiveFramesSelectFlag[1];
        solver.deactivationIntegrateCounter = 0;
    }
}

}  // namespace

// sub_1410dc390  name: hkpMultiThreadedSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly  // src: LE_MAP (?collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly@hkpMultiThreadedSimulation@@MAEXABUhkpProcessCollisionInput@@AAV?$hkPointerMap@IPAVhkpEntity@@UhkContainerHeapAllocator@@@@@Z, matched by vtable slot 0x14 of hkpMultiThreadedSimulation)
// sub_1410dc390: hkpContinuousSimulation::recollidePSI (collects and dispatches PSI recollision events)
void hkpMultiThreadedSimulation::sub_1410dc390(void* a2, char* map /* src: GUESS (medium) */) {
    SKD_FN(1410dc390);
    (void)a2;
    Struct_1410dc390_tlsTimer* tlsTimer = (Struct_1410dc390_tlsTimer*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410dc390_tCur* tCur = (Struct_1410dc390_tCur*)tlsTimer->writeCursor;
    if ((uint64_t)tCur < tlsTimer->bufferEnd) {
        tCur->timerName = str_TtRecollidePSI;
        uint64_t tsc = __rdtsc();
        tCur->tsc = tsc;
        tlsTimer->writeCursor = (uint64_t)&tCur->nextRecord;
    }

    hkpWorld* world = this->world;
    int32_t totalCount = 0;
    int32_t idx = 0;
    ++world->criticalOperationsLockCount;

    int64_t hashMod = ((Struct_1410dc390_a3*)map)->hashModulus;
    Map visited;
    visited.elem = nullptr;
    visited.numElem = 0;
    visited.hashMod = -1;

    ArrData items;
    items.data = nullptr;
    items.size = 0;
    items.capAndFlags = 0x80000000;

    ArrData groups;
    groups.data = nullptr;
    groups.size = 0;
    groups.capAndFlags = 0x80000000;

    if ((int32_t)hashMod >= 0) {
        uint64_t* p = *(uint64_t**)map;
        for (int64_t i = 0; i <= hashMod; ++i) {
            if (*p != 0xFFFFFFFFFFFFFFFFULL)
                break;
            ++idx;
            p += 2;
        }
    }

    int32_t curIdx = idx;
    if (idx <= (int32_t)hashMod) {
        do {
            Struct_1410dc390_entity* entity = (Struct_1410dc390_entity*)((Struct_1410dc390_a3_el*)(*(uint64_t*)map))[curIdx].entity;
            Arr16 tmpArr;
            tmpArr.data = nullptr;
            tmpArr.size = 0;
            tmpArr.capAndFlags = 0x80000000;
            hkpLinkedCollidable_getCollisionEntriesSorted((char*)&entity->collidable, &tmpArr);

            int64_t count = tmpArr.size;
            if (count > 0) {
                int64_t offset = 0;
                do {
                    Struct_1410dc390_entry* entry = (Struct_1410dc390_entry*)*(uint64_t*)((char*)tmpArr.data + offset);
                    if (!hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&visited, (uint64_t)entry, 0)) {
                        int64_t cType = (int64_t)entry->collisionQuality << 6;
                        char* disp = (char*)this->world->collisionDispatcher;
                        bool isZeroMass = (entity->inverseMass == 0.0f);
                        if (*(int32_t*)&((Struct_1410dc390_disp*)((char*)disp + cType))->createPredictiveAgents == 0 ||
                            (*(uint8_t*)&((Struct_1410dc390_disp*)((char*)disp + cType))->useSimpleToi != 0 && isZeroMass)) {
                            uint64_t group = entity->group;
                            if (entity->motionType == 5) {
                                Struct_1410dc390_b0* b0 = (Struct_1410dc390_b0*)entry->collidableA;
                                Struct_1410dc390_b1* b1 = (Struct_1410dc390_b1*)entry->collidableB;
                                uint64_t e0 = (uint64_t)b0 + (int8_t)b0->ownerOffset;
                                uint64_t e1 = (uint64_t)b1 + (int8_t)b1->ownerOffset;
                                Struct_1410dc390_other* other = (Struct_1410dc390_other*)((e1 ^ e0) ^ (uint64_t)entity);
                                group = other->group;
                            }
                            hkMapBase_insert_a6a60(&visited, hkContainerHeapAllocator_s_alloc, (uint64_t)entry, 1);

                            int32_t itemIdx = items.size;
                            if (itemIdx == (items.capAndFlags & 0x3FFFFFFF)) {
                                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &items, 0x18);
                                itemIdx = items.size;
                            }
                            EventItem* evBase = (EventItem*)items.data;
                            items.size = itemIdx + 1;
                            EventItem* ev = &evBase[itemIdx];
                            ev->entry = (uint64_t)entry;
                            ev->group = group;
                            ev->type = (int32_t)entry->category - 1;

                            GroupEntry* grp = findOrAddGroup(groups, group);
                            ++grp->counts[ev->type];
                            ++totalCount;
                        }
                    }
                    offset += 0x10;
                    --count;
                } while (count);
            }

            hkReferencedObject_RemoveReference((RefObj*)entity);

            int32_t nextIdx = curIdx + 1;
            int64_t modNow = ((Struct_1410dc390_a3*)map)->hashModulus;
            if (nextIdx <= (int32_t)modNow) {
                int64_t c = nextIdx;
                uint64_t* p = (uint64_t*)&((Struct_1410dc390_a3_el*)(*(uint64_t*)map))[c];
                do {
                    if (*p != 0xFFFFFFFFFFFFFFFFULL)
                        break;
                    ++nextIdx;
                    ++c;
                    p += 2;
                } while (c <= modNow);
            }
            curIdx = nextIdx;

            tmpArr.size = 0;
            int32_t cap = tmpArr.capAndFlags;
            if (cap >= 0) {
                void (**vtbl)(void*, void*, uint32_t) = *(void (***)(void*, void*, uint32_t))hkContainerHeapAllocator_s_alloc;
                vtbl[4](hkContainerHeapAllocator_s_alloc, tmpArr.data, (uint32_t)(cap & 0x3FFFFFFF) << 4);
            }
            tmpArr.data = nullptr;
            tmpArr.capAndFlags = 0x80000000;
        } while (curIdx <= ((Struct_1410dc390_a3*)map)->hashModulus);
    }

    hkMapBase_unsigned_long_long_unsigned_long_long_clear(map);

    int32_t runningSum = 0;
    int32_t gIdx = 0;
    if (groups.size > 0) {
        size_t byteOff = 0;
        do {
            char* gBase = (char*)groups.data;
            byteOff += 0x20;
            ++gIdx;
            *(int32_t*)(gBase + byteOff - 0x10) = runningSum;
            *(int32_t*)(gBase + byteOff - 0x08) = runningSum;
            runningSum += *(int32_t*)(gBase + byteOff - 0x18);
            *(int32_t*)(gBase + byteOff - 0x0C) = runningSum;
            *(int32_t*)(gBase + byteOff - 0x04) = runningSum;
            runningSum += *(int32_t*)(gBase + byteOff - 0x14);
        } while (gIdx < groups.size);
    }

    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t allocBytes = (totalCount * 8 + 0x7F) & ~0x7F;
    char* buf = (char*)lifo->stack.cur;
    char* nextCur = buf + allocBytes;
    if (allocBytes > lifo->stack.slabSize || nextCur > (char*)lifo->stack.end) {
        buf = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, allocBytes);
    } else {
        lifo->stack.cur = nextCur;
    }

    int32_t i = 0;
    if (items.size > 0) {
        size_t itemOff = 0;
        do {
            char* itemBase = (char*)items.data;
            uint64_t entry = *(uint64_t*)(itemBase + itemOff);
            uint64_t group = *(uint64_t*)&((Struct_1410dc390_itemBase*)((char*)itemBase + itemOff))->island;
            int64_t type = *(int32_t*)&((Struct_1410dc390_itemBase*)((char*)itemBase + itemOff))->categoryIndex;

            GroupEntry* grp = findOrAddGroup(groups, group);
            int64_t dstIdx = grp->offsets2[type];
            ++i;
            itemOff += 0x18;
            grp->offsets2[type] = dstIdx + 1;
            *((uint64_t*)buf + dstIdx) = entry;
        } while (i < items.size);
    }

    sub_1410db630(
        (char*)this,
        buf,
        totalCount,
        groups.data,
        groups.size,
        (uint64_t)this->world->collisionInput,
        1);

    hkpWorld* w = this->world;
    if (--w->criticalOperationsLockCount == 0 && (uint8_t)w->blockExecutingPendingOperations == 0) {
        if (w->pendingOperationsCount != 0)
            hkpWorld_executePendingOperations((char*)w);
        if (w->pendingOperationQueueCount == 1 && w->pendingBodyOperationsCount != 0)
            hkpWorld_executePendingBodyOperations((char*)w);
    }

    Struct_1410dc390_tlsTimer* tlsTimerEnd = (Struct_1410dc390_tlsTimer*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410dc390_tCurEnd* tCurEnd = (Struct_1410dc390_tCurEnd*)tlsTimerEnd->writeCursor;
    if ((uint64_t)tCurEnd < tlsTimerEnd->bufferEnd) {
        tCurEnd->timerName = str_Et;
        uint64_t tsc = __rdtsc();
        tCurEnd->tsc = tsc;
        tlsTimerEnd->writeCursor = (uint64_t)&tCurEnd->nextRecord;
    }

    hkMemoryRouter* lifoEnd = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t releaseBytes = (allocBytes + 0xF) & ~0xF;
    if (allocBytes > lifoEnd->stack.slabSize ||
        buf + releaseBytes != (char*)lifoEnd->stack.cur ||
        (char*)lifoEnd->stack.firstNonLifoEnd == buf) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifoEnd, buf, releaseBytes);
    } else {
        lifoEnd->stack.cur = buf;
    }

    freeArr(groups, 5, true);
    freeArr(items, 0x18, false);

    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&visited, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&visited);
}

// sub_1410dcb20  name: hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::addCollisionPair  // src: HAVOK_SDK (vtable slot 0x1 of hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener, declared by hkpBroadPhaseListener: void addCollisionPair(hkpTypedBroadPhaseHandlePair* pair))
// The boxes of two entities have begun to overlap: gives the pair a collision agent, or puts it on a list if the agent has to wait
// because the entities belong to two islands.
long long hkpMultiThreadedSimulation::addCollisionPair(long long* newPair) {
    SKD_FN(1410dcb20);
    const hkpTypedBroadPhaseHandlePair& pair = *(const hkpTypedBroadPhaseHandlePair*)newPair;
    CrossIslandPairsView* simulation = *(CrossIslandPairsView**)&this->memSizeAndFlags;  // `this` is the listener
    hkpLinkedCollidable* collidableA = CollidableOf(pair.a);
    hkpLinkedCollidable* collidableB = CollidableOf(pair.b);
    const hkpEntity* entityA = EntityOf(collidableA);
    const hkpEntity* entityB = EntityOf(collidableB);

    if (simulation->isCollecting && entityA->motion.type != kFixedMotion && entityB->motion.type != kFixedMotion &&
        entityA->simulationIsland != entityB->simulationIsland) {
        if (simulation->numPairs == (simulation->capacityAndFlags & kArrayCapacityMask))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&simulation->pairs, sizeof(pair));
        simulation->pairs[simulation->numPairs++] = pair;
        return 0;  // nobody reads it
    }

    hkpProcessCollisionInput* input = simulation->world->collisionInput;
    const hkpCollisionDispatcher* dispatcher = input->dispatcher;
    const int quality = dispatcher->collisionQualityTable[collidableA->broadPhaseHandle.objectQualityType][collidableB->broadPhaseHandle.objectQualityType];
    if (quality != 0) {  // 0: the two do not collide
        input->createPredictiveAgents = dispatcher->collisionQualityInfo[quality].useContinuousPhysics;
        hkpWorldAgentUtil_addAgent(collidableA, collidableB, input);  // hkpWorldAgentUtil::addAgent
    }
    return 0;
}

// sub_1410dcc30  name: hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::removeCollisionPair  // src: HAVOK_SDK (vtable slot 0x2 of hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener, declared by hkpBroadPhaseListener: void removeCollisionPair(hkpTypedBroadPhaseHandlePair* pair))
// sub_1410dcc30: resolve two offset-linked objects; either forward to sub_140c07010/sub_140b7ef10 or append the 16-byte pair record to a growable array.
// locals: src: GUESS (confidence: medium) (named from their use)
void* hkpMultiThreadedSimulation::removeCollisionPair(void** pair /* src: GUESS (medium) */) {
    SKD_FN(1410dcc30);
    Struct_1410dcc30_a1* self = (Struct_1410dcc30_a1*)this;
    Struct_1410dcc30_v3* unk08 = (Struct_1410dcc30_v3*)self->world;
    Struct_1410dcc30_p0* ownerA = (Struct_1410dcc30_p0*)pair[0];
    Struct_1410dcc30_v4* collidableA = (Struct_1410dcc30_v4*)((char*)ownerA + ownerA->collidableOffset);
    long long unk20 = collidableA->ownerOffset;
    Struct_1410dcc30_p1* ownerB = (Struct_1410dcc30_p1*)pair[1];
    Struct_1410dcc30_v6* collidableB = (Struct_1410dcc30_v6*)((char*)ownerB + ownerB->collidableOffset);
    long long ownerOffsetB = collidableB->ownerOffsetB;
    void* result;
    if (!unk08->isRemovalDeferred || *(char*)(unk20 + (char*)&collidableA->motionType) == 5 || *(char*)(ownerOffsetB + (char*)&collidableB->motionType) == 5 || *(unsigned long long*)(unk20 + (char*)&collidableA->island) == *(unsigned long long*)(ownerOffsetB + (char*)&collidableB->island)) {
        void* r = hkAgentNnMachine_FindAgent(collidableA, collidableB);
        if (r)
            return hkpWorldAgentUtil_removeAgent(r);
        return r;
    } else {
        char* unkE0 = (char*)&unk08->removedPairs;
        ArrData_1410dcc30* d = (ArrData_1410dcc30*)unkE0;
        if (d->count == (int)(d->cap & 0x3FFFFFFF))
            ((void (*)(void*** alloc, ArrData_1410dcc30* d, int elemSize))hkArrayUtil_reserveMore)((void***)hkContainerHeapAllocator_s_alloc, d, 16);
        result = d->data + 0x10LL * d->count;
        if (result)
            _mm_storeu_si128((__m128i*)result, _mm_loadu_si128((__m128i*)pair));
        ++d->count;
    }
    return result;
}

// sub_1410dcd10  name: hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::addCollisionPair  // src: HAVOK_SDK (vtable slot 0x1 of hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener, declared by hkpBroadPhaseListener: void addCollisionPair(hkpTypedBroadPhaseHandlePair* pair))
// sub_1410dcd10: dispatch vfunc+0x40 on two tagged (type==2) relative-offset objects from a pair.
long long hkpMultiThreadedSimulation::addCollisionPair_1410dcd10(long long* pairIn /* src: GUESS (medium) */) {
    SKD_FN(1410dcd10);
    hkpMultiThreadedSimulation* a1 = this;
    long long result = 0;
    Struct_1410dcd10_x* x = (Struct_1410dcd10_x*)pairIn[0];
    if (x->handleType == 2) {
        Struct_1410dcd10_p* p = (Struct_1410dcd10_p*)((char*)x + x->ownerOffset);
        char* q = (char*)p + p->ownerOffset;
        char* r = (char*)pairIn[1] + ((Struct_1410dcd10_a2*)pairIn[1])->ownerOffset;
        result = (*(long long (**)(void*, void*))(*(char**)q + 0x40))(q, r);
    }
    Struct_1410dcd10_x* y = (Struct_1410dcd10_x*)pairIn[1];
    if (y->handleType == 2) {
        Struct_1410dcd10_p* p = (Struct_1410dcd10_p*)((char*)y + y->ownerOffset);
        char* q = (char*)p + p->ownerOffset;
        char* r = (char*)pairIn[0] + ((Struct_1410dcd10_a2_b*)pairIn[0])->ownerOffset;
        return (*(long long (**)(void*, void*))(*(char**)q + 0x40))(q, r);
    }
    return result;
}

// sub_1410dcd90  name: hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::removeCollisionPair  // src: HAVOK_SDK (vtable slot 0x2 of hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener, declared by hkpBroadPhaseListener: void removeCollisionPair(hkpTypedBroadPhaseHandlePair* pair))
// sub_1410dcd90: conditional vtable dispatch on two object-pair slots (vfunc+0x50), tail-calls the second.
long long hkpMultiThreadedSimulation::removeCollisionPair_1410dcd90(void** pairIn /* src: GUESS (medium) */) {
    SKD_FN(1410dcd90);
    hkpMultiThreadedSimulation* a1 = this;
    long long result = 0;
    Struct_1410dcd90_c* p = (Struct_1410dcd90_c*)*pairIn;
    if (p->handleType == 2) {
        Struct_1410dcd90_q* q = (Struct_1410dcd90_q*)((char*)p + p->ownerOffset);
        char* obj = (char*)q + q->ownerOffset;
        Struct_1410dcd90_b* b = (Struct_1410dcd90_b*)pairIn[1];
        void* arg = (char*)b + b->ownerOffset;
        result = (*(VF50*)(*(char**)obj + 0x50))(obj, arg);
    }
    Struct_1410dcd90_c* c = (Struct_1410dcd90_c*)pairIn[1];
    if (c->handleType == 2) {
        Struct_1410dcd90_q2* q2 = (Struct_1410dcd90_q2*)((char*)c + c->ownerOffset);
        char* obj2 = (char*)q2 + q2->ownerOffset;
        Struct_1410dcd90_d* d = (Struct_1410dcd90_d*)*pairIn;
        void* arg2 = (char*)d + d->ownerOffset;
        return (*(VF50*)(*(char**)obj2 + 0x50))(obj2, arg2);
    }
    return result;
}

// sub_1410dce10  name: hkpMultiThreadedSimulation::MtBroadPhaseBorderListener::addCollisionPair  // src: HAVOK_SDK (vtable slot 0x1 of hkpMultiThreadedSimulation::MtBroadPhaseBorderListener, declared by hkpBroadPhaseListener: void addCollisionPair(hkpTypedBroadPhaseHandlePair* pair))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410dce10: type-tag-3 dispatch on pair (pairIn[0], pairIn[1]) via vtable slot +0x40 (tail-jumps when second tag is 3)
__int64 hkpMultiThreadedSimulation::addCollisionPair_1410dce10(__int64* pairIn /* src: GUESS (medium) */) {
    SKD_FN(1410dce10);
    Struct_1410dce10_p* headA = (Struct_1410dce10_p*)pairIn[0];
    __int64 result;
    if (headA->handleType == 3) {
        Struct_1410dce10_p* p = (Struct_1410dce10_p*)pairIn[1];
        result = (__int64)p;
        if (p->handleType == 3)
            return result;
        char* midA = (char*)headA + (signed char)headA->ownerOffset;
        char* obj = midA + (signed char)midA[0x20];
        char* arg = (char*)p + (signed char)p->ownerOffset;
        result = (*(__int64 (**)(void*, void*))(*(char**)obj + 0x40))(obj, arg);
    }
    Struct_1410dce10_p* q = (Struct_1410dce10_p*)pairIn[1];
    if (q->handleType == 3) {
        char* midB = (char*)q + (signed char)q->ownerOffset;
        char* obj2 = midB + (signed char)midB[0x20];
        char* arg2 = (char*)pairIn[0];
        arg2 = arg2 + (signed char)arg2[5];
        return (*(__int64 (**)(void*, void*))(*(char**)obj2 + 0x40))(obj2, arg2);
    }
    return result;
}

// sub_1410dcea0  name: hkpMultiThreadedSimulation::MtBroadPhaseBorderListener::removeCollisionPair  // src: HAVOK_SDK (vtable slot 0x2 of hkpMultiThreadedSimulation::MtBroadPhaseBorderListener, declared by hkpBroadPhaseListener: void removeCollisionPair(hkpTypedBroadPhaseHandlePair* pair))
// Tag-3 dispatch: virtual slot 0x50 on resolved sub-objects of pairIn[0]/pairIn[1], returning pairIn[1] when it is already tag 3.
void* hkpMultiThreadedSimulation::removeCollisionPair_1410dcea0(void** pairIn /* src: GUESS (medium) */) {
    SKD_FN(1410dcea0);
    void* result;
    Struct_1410dcea0_A* A = (Struct_1410dcea0_A*)pairIn[0];
    if (A->handleType == 3) {
        Struct_1410dcea0_A* B = (Struct_1410dcea0_A*)pairIn[1];
        if (B->handleType == 3)
            return B;
        char* p = (char*)A + (signed char)A->ownerOffset;
        char* obj = p + (signed char)p[0x20];
        result = (*(void* (**)(void*, void*))(*(char**)obj + 0x50))(
            obj, (char*)pairIn[1] + (signed char)((char*)pairIn[1])[5]);
    }
    Struct_1410dcea0_A* B2 = (Struct_1410dcea0_A*)pairIn[1];
    if (B2->handleType == 3) {
        char* p = (char*)B2 + (signed char)B2->ownerOffset;
        char* obj = p + (signed char)p[0x20];
        return (*(void* (**)(void*, void*))(*(char**)obj + 0x50))(
            obj, (char*)pairIn[0] + (signed char)((char*)pairIn[0])[5]);
    }
    return result;
}

// sub_1410dd230  name: hkpMultiThreadedSimulation::MtBroadPhaseBorderListener::~MtBroadPhaseBorderListener  // src: EXE (RTTI: slot 0 of hkpMultiThreadedSimulation::MtBroadPhaseBorderListener's vtable, the deleting destructor)
// locals: src: GUESS (confidence: high) (named from their use)
// hkpBroadPhaseListener scalar deleting dtor (vptr store, conditional free via TLS allocator or sub_141177a80)
void* hkpMultiThreadedSimulation::Destruct_1410dd230(char freeFlags /* src: GUESS (high) */) {
    SKD_FN(1410dd230);
    hkpMultiThreadedSimulation* self = this;
    *(void**)self = hkpBroadPhaseListener_vftable;
    if ((freeFlags & 1) != 0) {
        if ((freeFlags & 4) == 0) {
            hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
            value->heap->blockFree(self, 0x10);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
    }
    return self;
}

// sub_1410dd290  name: hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::~MtEntityEntityBroadPhaseListener  // src: EXE (RTTI: slot 0 of hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener's vtable, the deleting destructor)
void* hkpMultiThreadedSimulation::Destruct_1410dd290(char flags) {
    SKD_FN(1410dd290);
    hkpMultiThreadedSimulation* self = this;
    *(void**)self = hkpBroadPhaseListener_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
            hkMemoryAllocator* obj = value->heap;
            obj->blockFree(self, 0x10);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
    }
    return self;
}

// sub_1410dd2f0  name: hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::~MtPhantomBroadPhaseListener  // src: EXE (RTTI: slot 0 of hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener's vtable, the deleting destructor)
// locals: src: GUESS (confidence: high) (named from their use)
// hkpBroadPhaseListener scalar deleting dtor: set vptr; if (flags&1) free via TLS allocator vfunc (or sub_141177a80 if flags&4); return this.
void* hkpMultiThreadedSimulation::Destruct_1410dd2f0(char freeFlags /* src: GUESS (high) */) {
    SKD_FN(1410dd2f0);
    hkpMultiThreadedSimulation* self = this;
    *(void**)self = hkpBroadPhaseListener_vftable;
    if ((freeFlags & 1) != 0) {
        if ((freeFlags & 4) == 0) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
            hkMemoryAllocator* obj = v->heap;
            obj->blockFree(self, 0x10);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
    }
    return self;
}

// sub_1410da2e0  name: hkpMultiThreadedSimulation::stepBeginSt  // src: LE_MAP (?stepBeginSt@hkpMultiThreadedSimulation@@UAE?AW4hkpStepResult@@PAVhkJobQueue@@M@Z, matched by vtable slot 0x7 of hkpMultiThreadedSimulation)
// locals: src: GUESS (confidence: medium) (named from their use)
// Begins a physics step: sets the times of the step, checks that the solver gets its memory, fills the data that the jobs share,
// applies the actions and adds the first job.
__int64 hkpMultiThreadedSimulation::stepBeginSt_1410da2e0(void* a2__p, float stepLength /* src: GUESS (medium) */) {
    SKD_FN(1410da2e0);
    hkJobQueue* const queue = (hkJobQueue*)a2__p;
    havok::MarkTimeList("LtPhysics", "StInit");
    this->unkA0 = 1;
    ++this->world->criticalOperationsLockCount;

    StepInfo step;
    step.startTime = this->currentPsiTime;
    step.endTime = this->currentPsiTime + stepLength;
    this->physicsDeltaTime = stepLength;
    step.deltaTime = step.endTime - step.startTime;
    step.invDeltaTime = 0.0f;
    if (step.deltaTime != 0.0f)
        step.invDeltaTime = 1.0f / step.deltaTime;
    SetStepInfo(this->world->dynamicsStepInfo.stepInfo, step);
    SetStepInfo(this->world->collisionInput->stepInfo, step);

    hkpWorldMaintenanceMgr* const maintenanceMgr = this->world->maintenanceMgr;
    using PerformMaintenance = void (*)(hkpWorldMaintenanceMgr* self, hkpWorld* world, hkStepInfo* step);
    ((PerformMaintenance)(*(const hkpWorldMaintenanceMgr_vtbl**)maintenanceMgr)->performMaintenanceNoSplit)(maintenanceMgr, this->world, &step);

    WorldMemoryUsageInfo usage;
    hkpWorld_calcRequiredSolverBufferSize(this->world, &usage, 0, nullptr);
    hkMemorySystem* const memory = hkMemorySystem_getInstance();
    if (!(*(const hkMemorySystem_vtbl**)memory)->solverCanAllocSingleBlock(memory, usage.maxRuntimeBlockSize)) {
        if (hkpWorld_GetMemoryWatchDog(this->world)) {
            UnlockCriticalOperations(this->world);
            hkpWorldMemoryUtil_checkMemoryForIntegration(this->world);
            ++this->world->criticalOperationsLockCount;
        } else {
            if (this->world->assertOnRunningOutOfSolverMemory)
                __debugbreak();
            this->previousStepResult = 1;
            return 1;
        }
    }

    EmptyFunction_1ab50();
    SetStepInfo(this->world->dynamicsStepInfo.stepInfo, step);
    hkpSolverInfo& solver = this->world->dynamicsStepInfo.solverInfo;
    solver.deltaTime = step.deltaTime * solver.invNumSteps;
    solver.invDeltaTime = (float)solver.numSteps * step.invDeltaTime;
    Store(solver.globalAccelerationPerSubStep, _mm_mul_ps(Replicate(solver.deltaTime), Load(this->world->gravity)));
    Store(solver.globalAccelerationPerStep, _mm_mul_ps(Replicate(step.deltaTime), Load(this->world->gravity)));
    this->world->violatedConstraintArray->nextFreeElement = 0;

    MtThreadStructure* const shared = (MtThreadStructure*)this->world->multithreadedSimulationJobData;
    shared->dynamicsStepInfo = &this->world->dynamicsStepInfo;
    Copy(shared->collisionInput, *this->world->collisionInput);
    {
        hkpWorld* const world = this->world;
        InitConstraintQueryIn(shared->constraintQueryIn, world->dynamicsStepInfo.solverInfo, world->dynamicsStepInfo.stepInfo, world->violatedConstraintArray);
    }
    shared->simulation = this;
    shared->tolerance = this->world->collisionInput->tolerance;
    shared->weldingTable = hkpWeldingUtility_m_sinCosTable;
    shared->world = this->world;

    const int numIslands = this->world->activeSimulationIslands.size;
    if (numIslands > 0) {
        if (this->world->processActionsInSingleThread) {
            havok::MarkNextPart("StActions");
            --this->world->criticalOperationsLockCountForPhantoms;
            hkpSimulation_applyActions(this);
            ++this->world->criticalOperationsLockCountForPhantoms;
        }
        SplitSimulationIslandsJob job;
        *(uint16_t*)&job.subType = 0;  // both types
        job.size = sizeof(job);
        job.spuType = havok::jobs::kSpuEnabled;
        job.threadAffinity = -1;
        job.island = nullptr;
        job.taskHeader = nullptr;
        job.islandIndex = 0;
        job.numIslands = numIslands;
        job.mtThreadStructure = this->world->multithreadedSimulationJobData;
        hkJobQueue_setQueueCapacityForJobType(queue, 0, numIslands);
        hkJobQueue_setQueueCapacityForJobType(queue, 1, numIslands);
        hkJobQueue_addJob_f96b0(queue, &job, havok::jobs::kLowPriority);
    }

    ++this->world->dynamicsStepInfo.solverInfo.deactivationIntegrateCounter;
    IncrementDeactivationCounter(this->world->dynamicsStepInfo.solverInfo);

    this->numActiveIslandsAtBeginningOfStep = this->world->activeSimulationIslands.size;
    this->numInactiveIslandsAtBeginningOfStep = this->world->inactiveSimulationIslands.size;
    EmptyFunction_58ae0();
    havok::MarkTimeListEnd();
    return 0;
}
