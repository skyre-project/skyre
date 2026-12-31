// name: hkpContinuousSimulation::simulateToi  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.297, 3 matched callees agree; declared void hkpContinuousSimulation::simulateToi(hkpWorld *,hkpToiEvent &,float,float))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410d70c0: Havok TOI event solver and contact/response dispatcher
#include "types/hkMemoryRouter.h"
#include "types/Struct_1410d70c0.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410d70c0_unk18_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410d70c0_unk18_b {
    unsigned char _pad_0[0x130];
    long long island;  // 130  src: GUESS (medium)
};
}

namespace {
// Struct_1410d70c0_position: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1410d70c0_position {
    unsigned char _pad_0[0x10];
    long long entityA;                    // 10  src: GUESS (medium)
    long long entityB;                    // 18  src: GUESS (medium)
    long long contactMgr;                    // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1410d70c0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d70c0_unk18 {
    unsigned char _pad_0[0xF8];
    unsigned int lockCount;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d70c0_unk18) == 0xFC, "Struct_1410d70c0_unk18 layout");
}

namespace {
// Struct_1410d70c0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d70c0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufferFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d70c0_DAT_1420bce08) == 0x28, "Struct_1410d70c0_DAT_1420bce08 layout");
}

namespace {
// Struct_1410d70c0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d70c0_v16 {
    unsigned char _pad_0[0x68];
    unsigned int entityCount;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d70c0_v16) == 0x6C, "Struct_1410d70c0_v16 layout");
}

namespace {
// Struct_1410d70c0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d70c0_p1 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* sectionName;                        // 10  src: GUESS (medium)
    unsigned char nextRecord[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d70c0_p1) == 0x20, "Struct_1410d70c0_p1 layout");
}

namespace {
// Struct_1410d70c0_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d70c0_p2 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d70c0_p2) == 0x18, "Struct_1410d70c0_p2 layout");
}

namespace {
// Struct_1410d70c0_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d70c0_p3 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d70c0_p3) == 0x18, "Struct_1410d70c0_p3 layout");
}

namespace {
// Struct_1410d70c0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d70c0_v15 {
    unsigned char _pad_0[0x130];
    Struct_1410d70c0_v16* eventIsland;  // 130  src: GUESS (low)
    unsigned char _pad_138[0x28];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_1410d70c0_v15) == 0x168, "Struct_1410d70c0_v15 layout");
}

namespace {
// Struct_1410d70c0_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d70c0_v23 {
    unsigned char _pad_0[0x130];
    long long simulationIsland;  // 130  src: GUESS (low)
    unsigned char _pad_138[0x28];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_1410d70c0_v23) == 0x168, "Struct_1410d70c0_v23 layout");
}

namespace {
// Struct_1410d70c0_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d70c0_v29 {
    unsigned char _pad_0[0xFC];
    unsigned short storageIndex;  // FC  src: GUESS (medium)
    unsigned char _pad_FE[0x32];
    long long island;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d70c0_v29) == 0x138, "Struct_1410d70c0_v29 layout");
}

namespace {
// Struct_1410d70c0_v31: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d70c0_v31 {
    unsigned char _pad_0[0x130];
    long long island;  // 130  src: GUESS (medium)
    unsigned char _pad_138[0x28];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_1410d70c0_v31) == 0x168, "Struct_1410d70c0_v31 layout");
}

namespace {
// Struct_1410d70c0_v48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d70c0_v48 {
    unsigned char _pad_0[0x10];
    unsigned long long world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d70c0_v48) == 0x18, "Struct_1410d70c0_v48 layout");
}

namespace {
// Struct_1410d70c0_v54: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d70c0_v54 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d70c0_v54) == 0x18, "Struct_1410d70c0_v54 layout");
}

namespace {
// Struct_1410d70c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d70c0_a1 {
    long long vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    long long world;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x20];
    unsigned char toiEvents[0x10];  // +40  src: GUESS (medium)
    unsigned char unk50[0x10];  // +50
    long long resourceManager;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d70c0_a1) == 0x68, "Struct_1410d70c0_a1 layout");
}

namespace {
// Struct_1410d70c0_tls1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d70c0_tls1 {
    unsigned char _pad_0[0x8];
    unsigned long long profileOpen;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d70c0_tls1) == 0x20, "Struct_1410d70c0_tls1 layout");
}

namespace {
// Struct_1410d70c0_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d70c0_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long profilePending;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d70c0_tls2) == 0x20, "Struct_1410d70c0_tls2 layout");
}

namespace {
// Struct_1410d70c0_tls3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d70c0_tls3 {
    unsigned char _pad_0[0x8];
    unsigned long long profileCollide;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d70c0_tls3) == 0x20, "Struct_1410d70c0_tls3 layout");
}

namespace {
// Struct_1410d70c0_v28_ptr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d70c0_v28_ptr {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1410d70c0_v28_ptr) == 0x10, "Struct_1410d70c0_v28_ptr layout");
}

namespace {
// Struct_1410d70c0_v51: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d70c0_v51 {
    unsigned char _pad_0[0xF0];
    unsigned int pendingOperationCount;                 // F0  src: GUESS (medium)
    unsigned int pendingBodyOperationCount;                 // F4  src: GUESS (medium)
    unsigned int lockCount;                 // F8  src: GUESS (medium)
    unsigned char _pad_FC[0x4];
    unsigned char blockPendingOperations;  // 100  src: GUESS (low)
    unsigned char _pad_101[0xF];
    unsigned int bodyOperationsState;  // 110  src: GUESS (low)
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_1410d70c0_v51) == 0x118, "Struct_1410d70c0_v51 layout");
}

namespace {
// Struct_1410d70c0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d70c0_v8 {
    long long entries;                    // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1410d70c0_v8) == 0x10, "Struct_1410d70c0_v8 layout");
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
struct RefObj;
struct Lifo {
    void* v0;
    void* v1;
    int slabSize;
    int pad;
    char* cur;
    void* end;
    char* firstNonLifo;
};

struct TimeStepInfo {
    float startTime;
    float endTime;
    float deltaTime;
    float invDeltaTime;
};

struct ToiConfig {
    M128IU v0;
    uint32_t v10;
    uint32_t v14;
    uint64_t v18;
    uint32_t v20;
    uint32_t pad24;
    M128U v28;
};
static_assert(sizeof(ToiConfig) == 0x38, "ToiConfig layout");
static_assert(offsetof(ToiConfig, v28) == 0x28, "ToiConfig layout");

struct BitField {
    char* words;
    uint32_t numBits;
    uint32_t pad;
};

struct StepParams {
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
    uint32_t u14;
    float f18;
    uint32_t u1c;
    float f20;
    uint32_t u24;
    float f28;
    uint8_t pad2c[0x24];
    uint32_t u50;
    uint32_t u54;
    uint64_t pad58;
    __m128 v60;
    uint64_t pad70[2];
    uint64_t u80;
};

struct SolverInfo {
    uint32_t u0;
    uint32_t u4;
    uint32_t u8;
    float fc;
    __m128 v10;
    __m128 v20;
    __m128 v30;
    __m128 v40;
    float f50;
    uint32_t u54;
    float f58;
    uint32_t u5c;
    uint8_t pad60[0xAC];
    float f10c;
    float f110;
    uint32_t u114;
    uint32_t u118;
    float f11c;
    uint32_t u120;
    uint32_t u124;
    float f128;
    uint32_t u12c;
};

struct InplaceArray {
    uint64_t* data;
    uint32_t size;
    int32_t capacityAndFlags;
    uint64_t storage[64];
};
}  // namespace

extern "C" __m128i DAT_141a96420;
extern "C" __m128 DAT_141a96430;
extern "C" __m128 DAT_141a96440;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be00;
extern "C" float DAT_141a96410;
extern "C" float DAT_141a96408;
extern "C" float DAT_141a9640c;
extern "C" float DAT_141a96404;
extern "C" uint32_t DAT_14325a8e0;
extern "C" uint32_t DAT_14325a844;
extern "C" uint32_t DAT_143271428;
extern "C" void* DAT_1420bce08;
extern "C" char str_141a963d4[];
extern "C" char str_141a963e0[];
extern "C" char str_141a963f0[];
extern "C" char str_141a960f0[];
extern "C" char str_1419ba240[];

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkReferencedObject_addReferences(char** objects, unsigned int count, int stride);  // 140aa28b0
extern "C" void hkReferencedObject_removeReferences(char* a1, int a2, int elemStride);  // 140aa29b0
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" float sub_140b5b3c0(char* a);
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" __int64 hkpConstraintSolverSetup_internalInitializeConstraintSolverResources(__int64 stepInfo, __int64 solverInfo, __int64 constraintQueryIn, __int64 buffer, int bufferSize, const void* priorityClassMap, float* priorityClassRatios, __int64* resources);  // 140b894b0
extern "C" void EmptyFunction_89650(void* a1);  // 140b89650
extern "C" void hkpSolverInfo_assign(void* dst, void* src);  // 1410d9d10
extern "C" int hkLs_localizedSolveToi(void* limits, void* resources, Struct_1410d70c0* event, __int64 resourceManager, hkpWorld* world, void* activeEntities, void* states, float rotateNormal);  // 1410d7a70
extern "C" void hkpContinuousSimulation_collideEntitiesBroadPhaseContinuous(__int64 a1, void* entities, unsigned int entityCount, hkpWorld* world, void* exportFlag);  // 1410d4790

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t* sub_1410d70c0(Struct_1410d70c0_a1* self, hkpWorld* world, Struct_1410d70c0* event, float physicsDeltaTime, float rotateNormal) {
    ToiConfig cfg;
    cfg.v0 = _mm_load_si128(&DAT_141a96420);
    cfg.v10 = 4;
    cfg.v14 = 4;
    cfg.v28 = _mm_setzero_ps();
    cfg.v18 = 0;
    cfg.v20 = 0;

    Struct_1410d70c0_v8* toiEvents = (Struct_1410d70c0_v8*)&self->toiEvents[0];
    __int64 unk60 = self->resourceManager;
    uint64_t* result = (uint64_t*)(*(__int64(__fastcall**)(__int64, __int64, __int64, ToiConfig*))(*(__int64*)unk60 + 0x18))(
        unk60, (__int64)event, (__int64)toiEvents, &cfg);

    if ((uint32_t)(uintptr_t)result == 1)
        return result;

    ++((Struct_1410d70c0_unk18*)self->world)->lockCount;

    TimeStepInfo ts;
    ts.startTime = event->unk00;

    InplaceArray arr;
    arr.data = arr.storage;
    arr.size = 0;
    arr.capacityAndFlags = 0x80000040;

    ts.endTime = sub_140b5b3c0((char*)world);
    float dt = ts.endTime - ts.startTime;
    float one = kFloat_1_copy10;
    float invDt = one / dt;
    ts.deltaTime = dt;
    ts.invDeltaTime = invDt;

    SolverInfo sinfo;
    hkpSolverInfo_assign(&sinfo, (void*)&world->dynamicsStepInfo.solverInfo.one);

    float inverseDeltaTime = sinfo.f11c;
    StepParams sp;
    uint64_t violatedConstraints = (uint64_t)world->violatedConstraintArray;
    float f_be00 = kFloat_0p25;
    sinfo.v10 = _mm_setzero_ps();
    sinfo.v20 = _mm_setzero_ps();
    sinfo.f58 = DAT_141a96410;
    sinfo.v30 = DAT_141a96430;
    sp.u80 = violatedConstraints;

    float invA4 = one / physicsDeltaTime;
    sinfo.u114 = 1;
    sinfo.u118 = 1;
    sinfo.u120 = 0x3F800000;
    sinfo.u4 = 0x3F000000;
    sinfo.u8 = 0x3FB33333;
    sinfo.u54 = 0x3EB6DB6E;
    sinfo.u5c = 0x3E36DB6E;
    sp.u14 = 0x3F800000;
    sp.u50 = 0x3F000000;
    sp.u54 = 0x3FB33333;
    sp.u24 = 0x3FB33333;

    sp.f4 = inverseDeltaTime * physicsDeltaTime;
    sinfo.fc = f_be00;
    sp.f20 = invA4 * DAT_141a96408;
    sinfo.f50 = DAT_141a9640c;
    sinfo.v40 = str_333333333333;
    sp.fc = ts.deltaTime;
    __m128 v94_vec = _mm_set_ss(sinfo.f128);
    sinfo.f110 = invA4;
    sp.f8 = invA4;
    float scaledInvA4 = invA4 * DAT_141a96404;
    sp.v60 = _mm_shuffle_ps(v94_vec, v94_vec, 0);
    sinfo.f10c = physicsDeltaTime;
    sp.f0 = physicsDeltaTime;
    sp.f18 = inverseDeltaTime;
    sp.f28 = scaledInvA4;
    sp.f10 = ts.invDeltaTime;

    __int64 solverBuf[25];
    Struct_1410d70c0_v28_ptr* v28_ptr = (Struct_1410d70c0_v28_ptr*)&cfg.v28;
    hkpConstraintSolverSetup_internalInitializeConstraintSolverResources((__int64)&ts, (__int64)&sinfo, (__int64)&sp, cfg.v18, cfg.v20, (const void*)v28_ptr->unk00, (float*)v28_ptr->unk08, solverBuf);

    Struct_1410d70c0_tls1* tls1 = (Struct_1410d70c0_tls1*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d70c0_p1* profileOpen = (Struct_1410d70c0_p1*)tls1->profileOpen;
    if ((uint64_t)profileOpen < tls1->bufferEnd) {
        profileOpen->timerName = str_LtTOI;
        profileOpen->sectionName = str_StSolveToi;
        profileOpen->timestamp = __rdtsc();
        tls1->profileOpen = (uint64_t)&profileOpen->nextRecord;
    }

    Struct_1410d70c0_v15* unk10 = (Struct_1410d70c0_v15*)event->unk10;
    Struct_1410d70c0_v16* eventIsland;
    if (unk10->motionType == 5)
        eventIsland = (Struct_1410d70c0_v16*)*(__int64*)&((Struct_1410d70c0_unk18_b*)event->unk18)->island;
    else
        eventIsland = unk10->eventIsland;

    uint32_t unk68 = eventIsland->entityCount;
    hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int bitfieldBytes = (unk68 + 0x7F) & ~0x7F;
    char* current = (char*)lifo1->stack.cur;
    char* newCurrent = current + bitfieldBytes;
    if (bitfieldBytes > lifo1->stack.slabSize || (void*)newCurrent > lifo1->stack.end)
        current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo1, bitfieldBytes);
    else
        lifo1->stack.cur = newCurrent;

    BitField bf;
    bf.words = current;
    bf.numBits = unk68;
    hkString_memSet(current, nullptr, (char*)(uintptr_t)unk68);

    int numActivated = hkLs_localizedSolveToi(&cfg, solverBuf, event, self->resourceManager, world, &arr, &bf, rotateNormal);
    EmptyFunction_89650(solverBuf);

    Struct_1410d70c0_v23* movingBody = (Struct_1410d70c0_v23*)event->unk10;
    __int64 simulationIsland;
    if (movingBody->motionType == 5)
        simulationIsland = *(__int64*)&((Struct_1410d70c0_unk18_b*)event->unk18)->island;
    else
        simulationIsland = movingBody->simulationIsland;

    __int64 cbObj = (long long)event->unk20;
    (*(void(__fastcall**)(__int64, __int64, __int64))(*(__int64*)cbObj + 0x40))(cbObj, simulationIsland, (__int64)event + 0x28);

    if (numActivated) {
        arr.size = 0;
    } else {
        int remaining = toiEvents->count - 1;
        __int64 eventIndex = remaining;
        if (remaining >= 0) {
            __int64 position = 0x90LL * remaining;
            do {
                __int64 unk00 = toiEvents->entries;
                Struct_1410d70c0_v29* eventBody = (Struct_1410d70c0_v29*)*(__int64*)&((Struct_1410d70c0_position*)((char*)position + unk00))->entityA;
                if ((eventBody->island == (__int64)eventIsland && current[eventBody->storageIndex] == 0x10) ||
                    ((eventBody = (Struct_1410d70c0_v29*)*(__int64*)&((Struct_1410d70c0_position*)((char*)position + unk00))->entityB), eventBody->island == (__int64)eventIsland && current[eventBody->storageIndex] == 0x10)) {
                    Struct_1410d70c0_v31* islandBody = (Struct_1410d70c0_v31*)*(__int64*)&((Struct_1410d70c0_position*)((char*)position + unk00))->entityA;
                    if (islandBody->motionType == 5)
                        islandBody = (Struct_1410d70c0_v31*)*(__int64*)&((Struct_1410d70c0_position*)((char*)position + unk00))->entityB;
                    __int64 cObj = *(__int64*)&((Struct_1410d70c0_position*)((char*)position + unk00))->contactMgr;
                    (*(void(__fastcall**)(__int64, __int64, __int64))(*(__int64*)cObj + 0x40))(
                        cObj, islandBody->island, position + unk00 + 0x28);
                    __int64 newEventCount = --toiEvents->count;
                    if ((int)newEventCount != remaining) {
                        uint64_t* cursor = (uint64_t*)(position + toiEvents->entries);
                        __int64 wordsLeft = 0x12;
                        __int64 sourceOffset = toiEvents->entries + 0x90 * newEventCount - (__int64)cursor;
                        do {
                            *cursor = *(uint64_t*)((char*)cursor + sourceOffset);
                            ++cursor;
                            --wordsLeft;
                        } while (wordsLeft);
                    }
                }
                --remaining;
                position -= 0x90;
                --eventIndex;
            } while (eventIndex >= 0);
        }
        hkReferencedObject_addReferences((char**)arr.data, arr.size, 8);
    }

    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int releaseBytes = (bitfieldBytes + 0xF) & ~0xF;
    if (bitfieldBytes > lifo2->stack.slabSize || current + releaseBytes != (char*)lifo2->stack.cur || (char*)lifo2->stack.firstNonLifoEnd == current)
        hkLifoAllocator_slowBlockFree((Lifo*)lifo2, current, releaseBytes);
    else
        lifo2->stack.cur = current;

    __int64 v6_after = self->resourceManager;
    (*(void(__fastcall**)(__int64, __int64, __int64, ToiConfig*))(*(__int64*)v6_after + 0x30))(
        v6_after, (__int64)event, (__int64)toiEvents, &cfg);

    Struct_1410d70c0_tls2* tls2 = (Struct_1410d70c0_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d70c0_p2* profilePending = (Struct_1410d70c0_p2*)tls2->profilePending;
    if ((uint64_t)profilePending < tls2->bufferEnd) {
        profilePending->timerName = str_StPendingOperations;
        profilePending->timestamp = __rdtsc();
        tls2->profilePending = (uint64_t)&profilePending->nextRecord;
    }

    Struct_1410d70c0_tls3* tls3 = (Struct_1410d70c0_tls3*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d70c0_p3* profileCollide = (Struct_1410d70c0_p3*)tls3->profileCollide;
    if ((uint64_t)profileCollide < tls3->bufferEnd) {
        profileCollide->timerName = str_StCollide;
        profileCollide->timestamp = __rdtsc();
        tls3->profileCollide = (uint64_t)&profileCollide->nextRecord;
    }

    uint32_t numEntities = arr.size;
    if (numEntities) {
        uint64_t* entities = arr.data;
        int remaining = numEntities - 1;
        for (__int64 i = (int)(numEntities - 1); i >= 0; --i) {
            Struct_1410d70c0_v48* entityRec = (Struct_1410d70c0_v48*)entities[i];
            if (!entityRec->world) {
                uint32_t newEntityCount = numEntities - 1;
                arr.size = newEntityCount;
                if ((int)newEntityCount != remaining)
                    entities[i] = entities[(int)newEntityCount];
                hkReferencedObject_RemoveReference((RefObj*)entityRec);
                numEntities = arr.size;
                entities = arr.data;
            }
            --remaining;
        }
        __int64 collisionInput = (long long)world->collisionInput;
        if (numEntities) {
            hkpContinuousSimulation_collideEntitiesBroadPhaseContinuous((__int64)self, entities, numEntities, world, nullptr);
            if (hkOutOfMemoryState != 1) {
                (*(void(__fastcall**)(__int64, uint64_t*, uint32_t, __int64, __int64))(self->vtbl + 0x98))(
                    (__int64)self, entities, numEntities, collisionInput, (unsigned long long)&self->unk50[0]);
            }
            entities = arr.data;
            numEntities = arr.size;
        }
        hkReferencedObject_removeReferences((char*)entities, numEntities, 8);
    }

    Struct_1410d70c0_v51* unk18 = (Struct_1410d70c0_v51*)self->world;
    if (--unk18->lockCount == 0 && !unk18->blockPendingOperations) {
        if (unk18->pendingOperationCount)
            hkpWorld_executePendingOperations((char*)unk18);
        if (unk18->bodyOperationsState == 1 && unk18->pendingBodyOperationCount)
            hkpWorld_executePendingBodyOperations((char*)unk18);
    }

    result = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t* monitorStream = result;
    Struct_1410d70c0_v54* timerCommand = (Struct_1410d70c0_v54*)result[1];
    if ((uint64_t)timerCommand < result[3]) {
        timerCommand->timerName = str_lt;
        result = (uint64_t*)__rdtsc();
        timerCommand->timestamp = (uint32_t)(uintptr_t)result;
        monitorStream[1] = (uint64_t)&timerCommand->nextRecord;
    }

    arr.size = 0;
    if (arr.capacityAndFlags >= 0) {
        result = (uint64_t*)(*(__int64(__fastcall**)(void*, uint64_t*, uint32_t))((Struct_1410d70c0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufferFree)(
            &hkContainerHeapAllocator_s_alloc, arr.data, (arr.capacityAndFlags & 0x3FFFFFFF) * 8);
    }
    return result;
}
