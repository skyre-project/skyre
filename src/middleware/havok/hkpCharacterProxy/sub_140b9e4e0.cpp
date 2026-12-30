// name: hkpCharacterProxy::integrateImplementation  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.520, 7 matched callees agree; declared void hkpCharacterProxy::integrateImplementation(hkStepInfo const &,hkVector4 const &,hkpCharacterProxyIntegrateCommand *,hkpAllCdPointCollector &,hkpAllCdPointCollector &))
// sub_140b9e4e0: hkpCharacterProxy::integrateWithCollectors -- the character proxy's cast / manifold /
// simplex-solve step loop (profiler tags "LtupdateCharacter" ... "StCastMove").
//   a1 = proxy, a2 = stepInfo (+8 deltaTime), a3 = gravity/extra (forwarded), a4 = optional output (when non-null
//   the world-linear-cast path is used and the result transform goes to a4+0x30), a5/a6 = cd point collectors
//   (vfunc +0x10 reset, +0x10 data, +0x18 size).
// Stack objects (from the frame): cast input at rbp-0x30 {to(16), f32 @+0x10, f32 @+0x14}, transform at
// rbp-0x10 (4 x __m128), simplex input at rbp+0x60 (0x58 bytes), simplex output at rbp+0x30, three
// hkLocalArray-style scratch arrays {data, size, cap|flags, origData, initCap} at rsp+0x58, rsp+0x78, rbp-0x68,
// trigger array {data, size, cap} at rsp+0x48.
#include "types/hkStepInfo.h"
#include "types/hkLifoAllocator.h"
#include "types/_hk.h"
#include "types/hkpAllCdPointCollector.h"
#include "types/Struct_140b9e4e0.h"
#include "types/hkpCharacterProxy.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "types/hkpShapePhantom.h"

namespace {
// Struct_140b9e4e0_ret: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140b9e4e0_ret {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
    unsigned char _pad_20[0x38];
    void* heapAllocator;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_Profile_cur_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Profile_cur_2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140b9e4e0_manifold_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b9e4e0_manifold_data_el {
    unsigned char contact[0x40];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140b9e4e0_phantom: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9e4e0_phantom {
    unsigned char _pad_0[0xF0];
    unsigned char basisX[0x10];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char basisY[0x10];         // 100  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char basisZ[0x10];         // 110  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char position[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9e4e0_phantom) == 0x128, "Struct_140b9e4e0_phantom layout");
}

namespace {
// Struct_140b9e4e0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9e4e0_unk18 {
    unsigned char _pad_0[0x20];
    unsigned long long body;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140b9e4e0_unk18) == 0x28, "Struct_140b9e4e0_unk18 layout");
}

namespace {
// Struct_140b9e4e0_sub_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9e4e0_sub_2 {
    unsigned char _pad_0[0x5];
    unsigned char ownerOffset;  // 05  src: GUESS (low)
};
static_assert(sizeof(Struct_140b9e4e0_sub_2) == 0x6, "Struct_140b9e4e0_sub_2 layout");
}

namespace {
// Struct_140b9e4e0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9e4e0_data {
    unsigned char _pad_0[0x1C];
    float distance;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9e4e0_data) == 0x20, "Struct_140b9e4e0_data layout");
}

namespace {
// Struct_140b9e4e0_ph: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9e4e0_ph {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9e4e0_ph) == 0x18, "Struct_140b9e4e0_ph layout");
}

namespace {
// Struct_140b9e4e0_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9e4e0_a4 {
    unsigned char _pad_0[0x30];
    unsigned char position[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9e4e0_a4) == 0x38, "Struct_140b9e4e0_a4 layout");
}

namespace {
// Struct_140b9e4e0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b9e4e0_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* sectionName;                        // 10  src: GUESS (medium)
    unsigned char nextRecord[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b9e4e0_cur) == 0x20, "Struct_140b9e4e0_cur layout");
}

namespace {
// Struct_140b9e4e0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b9e4e0_sub {
    unsigned int unk00;                 // 00
    unsigned short unk04;               // 04
    unsigned char unk06;                // 06
    unsigned char _pad_7[0x1];
    unsigned int collisionFilterInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9e4e0_sub) == 0xC, "Struct_140b9e4e0_sub layout");
}

namespace {
// Struct_140b9e4e0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b9e4e0_dst {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned long long body;           // 30  src: GUESS (low)
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140b9e4e0_dst) == 0x40, "Struct_140b9e4e0_dst layout");
}

namespace {
// Struct_140b9e4e0_first: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b9e4e0_first {
    unsigned char _pad_0[0x10];
    unsigned char normal[0xC];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float distance;                        // 1C  src: GUESS (medium)
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned long long body;           // 30  src: GUESS (low)
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140b9e4e0_first) == 0x40, "Struct_140b9e4e0_first layout");
}

namespace {
// Struct_140b9e4e0_mem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b9e4e0_mem {
    unsigned long long shape;           // 00  src: GUESS (medium)
    unsigned int shapeKey;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* motion;                        // 10  src: GUESS (medium)
    unsigned long long parent;           // 18  src: GUESS (low)
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned short unk22;               // 22
    unsigned char broadPhaseHandle[0x8];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int collisionFilterInfo;                 // 2C  src: GUESS (medium)
    unsigned char boundingVolumeData[0x38];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk68;                 // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140b9e4e0_mem) == 0x70, "Struct_140b9e4e0_mem layout");
}

namespace {
// Struct_140b9e4e0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b9e4e0_s {
    unsigned char _pad_0[0x8];
    void* writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9e4e0_s) == 0x20, "Struct_140b9e4e0_s layout");
}

extern "C" char DAT_14325a8e0[];  // TLS slot of the Havok monitor stream
extern "C" char DAT_14325a844[];  // TLS slot of the Havok memory router
extern "C" char DAT_1420bce00[];  // hkContainerHeapAllocator
extern "C" char DAT_1420bce08[];  // hkContainerTempAllocator
extern "C" char DAT_141b5bdd0[];  // 0.01f
extern "C" char DAT_141829400[];  // loop epsilon
extern "C" char DAT_141b5c730[];  // -0.0f (sign mask)
extern "C" char DAT_141b5be14[];  // 0.5f
extern "C" char DAT_141b5be60[];  // 3.0f
extern "C" char DAT_141865b90[];  // (0,1,0,0)
extern "C" char DAT_1417f3db0[];  // abs mask
extern "C" char DAT_1417f4250[];  // per-component epsilon

extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int n);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* lifo, char* ptr, int size);  // 140aa3430
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" void SortRecordArray(void* collector);  // 140b3a110
extern "C" void* hkpCollidable_BoundingVolumeData_ctor(void* self);  // 140b3b520
extern "C" void hkpWorld_LinearCast(void* world, void* input, void* castIn, void* collA, void* collB);  // 140b59d80
extern "C" void hkpShapePhantom_SetPosition(void* phantom, const __m128* pos, float t);  // 140b65eb0
extern "C" unsigned int hkpCharacterProxy_findContact(void* self, void* point, void* manifold);  // 140ba06a0
extern "C" long long hkpCharacterProxy_fireContactAdded(void* self, void* point);  // 140ba08d0
extern "C" long long hkpCharacterProxy_fireConstraintsProcessed(void* self, void* manifold, void* simplexIn);  // 140ba0990
extern "C" float hkpCharacterProxy_moveToLinearCastHitPosition(void* self, void* simplexOut, void* point, void* castIn, void* pos);  // 140ba0ae0
extern "C" void hkpCharacterProxy_removeTriggerVolumes(void* self, void* collector, void* ptrArr, void* entryArr);  // 140ba1250
extern "C" void hkpCharacterProxy_updateTriggerVolumes(void* self, void* ptrArr, void* trigArr);  // 140ba13d0
extern "C" void hkpCharacterProxy_updateNearTriggerVolumes(void* self, void* ptrArr, void* entryArr, void* trigArr, float f);  // 140ba1510
extern "C" void hkpCharacterProxy_addEntityOrPhantom(void* self, uint64_t body, void* bodies, void* phantoms);  // 140ba1640
extern "C" char addMaxSlopePlane(float f, void* up, int i, void* arr);  // 140ba1790
extern "C" void sub_140ba91a0(void* self, void* castIn, void* collA, void* collB);
extern "C" void hkSimplexSolverSolve(void* simplexIn, void* simplexOut);  // 140c2cf30

namespace {
struct TrigArr {
    void* data;
    int size;
    int capAndFlags;
};
struct ScratchArr {  // hkLocalArray: hkArray + original lifo pointer + initial capacity
    char* data;
    int size;
    int capAndFlags;
    char* origData;
    int initCap;
    int pad;
};
struct CastInput {
    __m128 to;
    float startPointTolerance;          // +0x10
    float maxExtraPenetration;          // +0x14
    int pad[2];
};
struct SimplexInput {  // rbp+0x60
    __m128 position;                    // +0x00
    __m128 velocity;                    // +0x10
    __m128 maxSurfaceVelocity;          // +0x20
    __m128 up;                          // +0x30
    float deltaTime;                    // +0x40
    float minDeltaTime;                 // +0x44
    void* constraints;                  // +0x48
    int numConstraints;                 // +0x50
    int pad;
};
struct SimplexOutput {  // rbp+0x30
    __m128 position;                    // +0x00
    __m128 velocity;                    // +0x10
    float deltaTime;                    // +0x20
    int pad;
    void* planeInteractions;  // +0x28
};

typedef void(__fastcall* FreeFn)(void* alloc, void* p, int bytes);

__forceinline char* Tls(char* slot) { return (char*)TlsGetValue(*(DWORD*)slot); }

__forceinline char* LifoAlloc(int bytes) {
    char* lifo = Tls(hkMemoryRouter_s_memoryRouter);
    int aligned = (bytes + 0x7F) & ~0x7F;
    char* cur = (char*)((hkLifoAllocator*)lifo)->cur;
    char* next = cur + aligned;
    if (aligned > ((hkLifoAllocator*)lifo)->slabSize || next > (char*)((hkLifoAllocator*)lifo)->end)
        return (char*)hkLifoAllocator_allocateFromNewSlab(lifo, aligned);
    ((hkLifoAllocator*)lifo)->cur = next;
    return cur;
}

__forceinline void LifoFree(char* ptr, int bytes) {
    int aligned = (bytes + 0x7F) & ~0x7F;
    char* lifo = Tls(hkMemoryRouter_s_memoryRouter);
    int sz = (aligned + 0xF) & ~0xF;
    if (aligned > ((hkLifoAllocator*)lifo)->slabSize || ptr + sz != (char*)((hkLifoAllocator*)lifo)->cur || (char*)((hkLifoAllocator*)lifo)->firstNonLifoEnd == ptr)
        hkLifoAllocator_slowBlockFree(lifo, ptr, sz);
    else
        ((hkLifoAllocator*)lifo)->cur = ptr;
}

__forceinline void HeapFree(char* alloc, void* ptr, int capAndFlags, int shift) {
    if (capAndFlags >= 0)
        (*(FreeFn*)(*(char**)alloc + 0x20))(alloc, ptr, (capAndFlags & 0x3FFFFFFF) << shift);
}

__forceinline void Profile(const char* name) {
    char* s = Tls(hkMonitorStream_m_instance);
    char* cur = ((Struct_140b9e4e0_ret*)s)->unk08;
    if (cur < ((Struct_140b9e4e0_ret*)s)->unk18) {
        *(const char**)cur = name;
        *(unsigned*)&((Struct_Profile_cur_2*)cur)->unk08 = __rdtsc();
        ((Struct_140b9e4e0_ret*)s)->unk08 = (char*)&((Struct_Profile_cur_2*)cur)->unk10[0];
    }
}

__forceinline float Dot3(__m128 p) {
    __m128 s = _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p);
    return _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(p, p, 0xAA), s));
}

// scale each point's distance by its normal . dir and negate (entries are 0x40 bytes: +0x0c normal, +0x1c dist)
__forceinline void ScaleDistances(char* coll, __m128 dir, float signMask) {
    int idx = ((hkpAllCdPointCollector*)coll)->hits.size - 1;
    float* f = (float*)((char*)((hkpAllCdPointCollector*)coll)->hits.data + 0x1C);
    for (; idx >= 0; --idx, f += 16) {
        float w = *f;
        f[-4] = w;
        volatile float d = Dot3(_mm_mul_ps(dir, _mm_loadu_ps(f - 3)));
        *f = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(d * w), _mm_set_ss(signMask)));
    }
}

__forceinline void InitScratch(ScratchArr* a, int n, int elemShiftOrMul, bool mul8) {
    a->size = 0;
    a->initCap = n;
    char* p = n ? LifoAlloc(mul8 ? n * 8 : n << elemShiftOrMul) : nullptr;
    a->data = p;
    a->origData = p;
    a->capAndFlags = n | (int)0x80000000;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b9e4e0(hkpCharacterProxy* proxy /* src: GUESS (medium) */, hkStepInfo* stepInfo /* src: GUESS (medium) */, clib::hkVector4f* supportVec /* src: GUESS (medium) */, Struct_140b9e4e0* moveOut /* src: GUESS (medium) */, hkpAllCdPointCollector* hitsOut /* src: GUESS (medium) */, hkpAllCdPointCollector* collector /* src: GUESS (medium) */) {
    {
        Struct_140b9e4e0_s* s = (Struct_140b9e4e0_s*)Tls(hkMonitorStream_m_instance);
        Struct_140b9e4e0_cur* cur = (Struct_140b9e4e0_cur*)s->writeCursor;
        if ((char*)cur < (char*)s->bufferEnd) {
            cur->timerName = "LtupdateCharacter";
            cur->sectionName = "StCast";
            cur->timestamp = __rdtsc();
            s->writeCursor = &cur->nextRecord;
        }
    }

    Struct_140b9e4e0_phantom* phantom = (Struct_140b9e4e0_phantom*)*(char**)&proxy->shapePhantom;
    bool hasOut = moveOut != nullptr;
    Struct_140b9e4e0_mem* linInput = nullptr;

    CastInput castIn;
    castIn.maxExtraPenetration = proxy->keepContactTolerance + proxy->keepDistance;
    castIn.startPointTolerance = *(float*)kFloat_0p01_copy3;

    __m128 transform[4];
    transform[0] = *(__m128*)phantom->basisX;
    transform[1] = *(__m128*)phantom->basisY;
    transform[2] = *(__m128*)phantom->basisZ;
    transform[3] = *(__m128*)phantom->position;

    if (hasOut) {
        ((Struct_140b9e4e0_unk18*)moveOut->unk18)->body = 0;
        hkMemoryAllocator* router = *(hkMemoryAllocator**)&((Struct_140b9e4e0_ret*)(Tls(hkMemoryRouter_s_memoryRouter)))->heapAllocator;
        Struct_140b9e4e0_mem* mem = (Struct_140b9e4e0_mem*)router->blockAlloc(0x70);
        linInput = mem;
        if (mem) {
            Struct_140b9e4e0_sub* sub = (Struct_140b9e4e0_sub*)&mem->broadPhaseHandle;
            mem->shape = *(uint64_t*)&proxy->shapePhantom->collidable.shape;
            mem->motion = &transform[0];
            mem->parent = 0;
            mem->shapeKey = 0xFFFFFFFFu;
            mem->unk20 = 0;
            sub->unk00 = 0;
            sub->unk04 = 0x7F00;
            sub->collisionFilterInfo = 0;
            sub->unk06 = 0xFF;
            hkpCollidable_BoundingVolumeData_ctor(&mem->boundingVolumeData);
            mem->unk68 = 0xBF800000u;
            ((Struct_140b9e4e0_sub_2*)sub)->ownerOffset = (uint8_t)(uintptr_t)mem - (uint8_t)(uintptr_t)sub;
            mem->unk21 = 8;
            mem->unk22 = 0;
        } else {
            linInput = nullptr;
        }
        linInput->collisionFilterInfo = proxy->shapePhantom->collidable.broadPhaseHandle.collisionFilterInfo;  // retail: no null check
    }

    TrigArr trig;
    trig.data = nullptr;
    trig.size = 0;
    trig.capAndFlags = 0x80000000;
    if (hasOut) {
        trig.data = moveOut->unk20;
        trig.size = 0;
        trig.capAndFlags = moveOut->unk14 | (int)0x80000000;
    } else {
        hkArrayUtil_reserve(hkContainerTempAllocator_s_alloc, &trig, 0x10, 8);
    }

    float remaining = stepInfo->deltaTime;
    float eps = *(float*)kFloat_1p192093em7;
    int iter = 0;
    SimplexOutput sOut;

    if (remaining > eps) {
        float signMask = *(float*)kMask_AllS_copy3;
        float half = *(float*)kFloat_0p5_copy3;
        float three = *(float*)kFloat_3_copy2;

        while (iter < proxy->maxCastIterations) {
            Profile("StInitialCast");
            castIn.to = _mm_add_ps(transform[3], (*(__m128*)&proxy->oldDisplacement.x));
            hitsOut->reset();
            collector->reset();
            if (hasOut) {
                if (iter != 0)
                    hkpWorld_LinearCast(*(void**)&proxy->shapePhantom->world, linInput, &castIn, hitsOut, collector);
                else
                    sub_140ba91a0(proxy, &castIn, hitsOut, collector);
            } else {
                char* ph = (char*)proxy->shapePhantom;
                (*(void(__fastcall**)(char*, __m128*, CastInput*, char*, char*))(*(char**)ph + 0x78))(
                    ph, &transform[3], &castIn, (char*)hitsOut, (char*)collector);
            }

            Profile("StTriggerVolumes");
            ScratchArr arrA;  // rsp+0x58
            ScratchArr arrB;  // rsp+0x78
            int n6 = collector->hits.size;
            InitScratch(&arrA, n6, 3, true);
            InitScratch(&arrB, n6, 6, false);
            hkpCharacterProxy_removeTriggerVolumes(proxy, collector, &arrA, &arrB);
            hkpCharacterProxy_updateTriggerVolumes(proxy, &arrA, &trig);
            LifoFree(arrB.origData, arrB.initCap << 6);
            HeapFree(hkContainerHeapAllocator_s_alloc, arrB.data, arrB.capAndFlags, 6);
            LifoFree(arrA.origData, arrA.initCap * 8);
            HeapFree(hkContainerHeapAllocator_s_alloc, arrA.data, arrA.capAndFlags, 3);

            int n5 = hitsOut->hits.size;
            InitScratch(&arrB, n5, 3, true);
            InitScratch(&arrA, n5, 6, false);
            hkpCharacterProxy_removeTriggerVolumes(proxy, hitsOut, &arrB, &arrA);
            if (hitsOut->hits.size > 0) {
                SortRecordArray(hitsOut);
                ScaleDistances((char*)hitsOut, (*(__m128*)&proxy->oldDisplacement.x), signMask);
            }

            Profile("StUpdateManifold");
            proxy->UpdateManifold(collector, hitsOut, &proxy->manifold, &proxy->bodies, &proxy->phantoms, hasOut);
            if (hitsOut->hits.size > 0)
                hkpCharacterProxy_updateNearTriggerVolumes(proxy, &arrB, &arrA, &trig, ((Struct_140b9e4e0_data*)hitsOut->hits.data)->distance);
            LifoFree(arrA.origData, arrA.initCap << 6);
            HeapFree(hkContainerHeapAllocator_s_alloc, arrA.data, arrA.capAndFlags, 6);
            LifoFree(arrB.origData, arrB.initCap * 8);
            HeapFree(hkContainerHeapAllocator_s_alloc, arrB.data, arrB.capAndFlags, 3);

            // surface constraints: manifold size + extra + 10
            ScratchArr cons;  // rbp-0x68
            int consCap = proxy->manifold.size + proxy->userPlanes + 10;
            cons.data = nullptr;
            cons.size = 0;
            cons.capAndFlags = 0x80000000;
            cons.initCap = consCap;
            char* pc = consCap ? LifoAlloc(consCap << 6) : nullptr;
            cons.data = pc;
            cons.capAndFlags = consCap | (int)0x80000000;
            cons.origData = pc;
            cons.size = proxy->manifold.size;
            for (int i = 0; i < proxy->manifold.size; ++i) {
                float t = stepInfo->deltaTime - remaining;
                proxy->ExtractSurfaceConstraintInfo((char*)&((Struct_140b9e4e0_manifold_data_el*)proxy->manifold.data)[(intptr_t)i], cons.data + ((intptr_t)i << 6), t);
                addMaxSlopePlane(proxy->maxSlopeCosine, &proxy->up, i, &cons);
            }
            {
                int cap = cons.capAndFlags & 0x3FFFFFFF;
                int extra = proxy->userPlanes;
                if (cap - cons.size < extra) {
                    int req = cons.size + extra;
                    if (cap < req) {
                        if (req < cap * 2)
                            req = cap * 2;
                        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &cons, req, 0x40);
                    }
                }
            }

            Profile("StSlexMove");
            SimplexInput sIn;
            sIn.up = *(__m128*)kVec4_0_1_0_0;
            sIn.maxSurfaceVelocity = _mm_set1_ps(1.1920928955078125e-07f);  // xmmword_1419f5730 (overwritten below)
            sIn.position = _mm_setzero_ps();
            int total = proxy->userPlanes + cons.size;
            char* inter = total ? LifoAlloc(total << 4) : nullptr;
            Struct_140b9e4e0_first* hit = nullptr;
            int interCap = total | (int)0x80000000;
            __m128 vel = (*(__m128*)&proxy->velocity.x);
            sIn.velocity = vel;
            sIn.deltaTime = remaining;
            sIn.constraints = cons.data;
            sIn.numConstraints = cons.size;
            {
                volatile float lenSq = Dot3(_mm_mul_ps(vel, vel));
                if (lenSq == 0.0f) {
                    sIn.minDeltaTime = 0.0f;
                } else {
                    __m128 v = (*(__m128*)&proxy->velocity.x);
                    __m128 l = _mm_set_ss(Dot3(_mm_mul_ps(v, v)));
                    l = _mm_shuffle_ps(l, l, 0);
                    __m128 r = _mm_rsqrt_ss(l);
                    __m128 z = _mm_cmpeq_ss(l, _mm_setzero_ps());
                    __m128 t = _mm_sub_ss(_mm_set_ss(three), _mm_mul_ss(_mm_mul_ss(l, r), r));
                    __m128 inv = _mm_andnot_ps(z, _mm_mul_ss(_mm_mul_ss(_mm_set_ss(half), r), t));
                    volatile float invLen = _mm_cvtss_f32(inv);
                    sIn.minDeltaTime = invLen * proxy->keepDistance * half;
                }
            }
            __m128 ms = _mm_set_ss(proxy->maxCharacterSpeedForSolver);
            sIn.maxSurfaceVelocity = _mm_shuffle_ps(ms, ms, 0);
            sIn.position = _mm_setzero_ps();
            sIn.up = *(__m128*)&proxy->up.x;
            hkpCharacterProxy_fireConstraintsProcessed(proxy, &proxy->manifold, &sIn);
            sOut.planeInteractions = inter;
            hkSimplexSolverSolve(&sIn, &sOut);

            Profile("StApplySurf");
            proxy->resolveContacts((char*)stepInfo, supportVec, (char*)moveOut, (char*)&proxy->manifold);
            Profile("StCastMove");

            __m128 diff = _mm_sub_ps((*(__m128*)&proxy->oldDisplacement.x), sOut.position);
            bool moved = true;  // false when the final cast consumed the step itself
            if ((_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(diff, *(__m128*)kMask_AllA_copy2), *(__m128*)kVec4_0p001)) & 7) != 7) {
                castIn.to = _mm_add_ps(transform[3], sOut.position);
                hitsOut->reset();
                Struct_140b9e4e0_ph* ph = (Struct_140b9e4e0_ph*)*(char**)&proxy->shapePhantom;
                if (hasOut)
                    hkpWorld_LinearCast(ph->world, linInput, &castIn, hitsOut, nullptr);
                else
                    (*(void(__fastcall**)(char*, __m128*, CastInput*, char*, void*))(*(char**)ph + 0x78))(
                        (char*)ph, &transform[3], &castIn, (char*)hitsOut, nullptr);

                int n = hitsOut->hits.size;
                if (n != 0) {
                    arrA.size = 0;
                    arrA.initCap = n;
                    char* scratchA = LifoAlloc(n * 8);
                    arrA.data = scratchA;
                    arrA.capAndFlags = n | (int)0x80000000;
                    arrA.origData = scratchA;
                    arrB.size = 0;
                    arrB.initCap = n;
                    char* scratchB = LifoAlloc(n << 6);
                    arrB.data = scratchB;
                    arrB.origData = scratchB;
                    arrB.capAndFlags = n | (int)0x80000000;
                    hkpCharacterProxy_removeTriggerVolumes(proxy, hitsOut, &arrA, &arrB);
                    SortRecordArray(hitsOut);
                    ScaleDistances((char*)hitsOut, sOut.position, signMask);

                    while (hitsOut->hits.size > 0) {
                        Struct_140b9e4e0_first* first = (Struct_140b9e4e0_first*)hitsOut->hits.data;
                        if (hkpCharacterProxy_findContact(proxy, first, &proxy->manifold) == 0xFFFFFFFFu) {
                            // new contact: append to the manifold (hkArray<0x40> at (char*)&proxy->manifold.data)
                            if (proxy->manifold.size == (proxy->manifold.capacityAndFlags & 0x3FFFFFFF))
                                hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &proxy->manifold, 0x40);
                            Struct_140b9e4e0_dst* dst = (Struct_140b9e4e0_dst*)&((Struct_140b9e4e0_manifold_data_el*)proxy->manifold.data)[(intptr_t)proxy->manifold.size];
                            if (dst) {
                                *(__m128*)dst = *(__m128*)first;
                                (*(__m128*)&dst->normal) = *(__m128*)&first->normal;
                                dst->unk20 = first->unk20;
                                dst->unk28 = first->unk28;
                                dst->body = first->body;
                                dst->unk38 = first->unk38;
                            }
                            ++proxy->manifold.size;
                            hkpCharacterProxy_fireContactAdded(proxy, first);
                            if (!*(uint8_t*)&proxy->refreshManifoldInCheckSupport && !hasOut)
                                hkpCharacterProxy_addEntityOrPhantom(proxy, first->body, &proxy->bodies, &proxy->phantoms);
                            hkpCharacterProxy_updateNearTriggerVolumes(proxy, &arrA, &arrB, &trig, first->distance);
                            hit = first;
                            break;
                        }
                        // known contact: drop the first entry (shift the rest down by 0x40 bytes)
                        int bytes = --hitsOut->hits.size << 6;
                        if (bytes > 0) {
                            uint64_t* d = (uint64_t*)first;
                            unsigned cnt = ((unsigned)(bytes - 1) >> 3) + 1;
                            do {
                                *d = d[8];
                                ++d;
                            } while (--cnt);
                        }
                    }

                    LifoFree(arrB.origData, arrB.initCap << 6);
                    HeapFree(hkContainerHeapAllocator_s_alloc, arrB.data, arrB.capAndFlags, 6);
                    LifoFree(arrA.origData, arrA.initCap * 8);
                    HeapFree(hkContainerHeapAllocator_s_alloc, arrA.data, arrA.capAndFlags, 3);
                    if (hit) {
                        remaining -= hkpCharacterProxy_moveToLinearCastHitPosition(proxy, &sOut, hit, &castIn, &transform[3]);
                        moved = false;
                    }
                }
            }
            if (moved) {
                remaining -= sOut.deltaTime;
                transform[3] = _mm_add_ps(transform[3], sOut.position);
            }
            (*(__m128*)&proxy->oldDisplacement.x) = sOut.position;

            LifoFree(inter, total << 4);
            HeapFree(hkContainerHeapAllocator_s_alloc, inter, interCap, 4);
            if (cons.origData == cons.data)
                cons.size = 0;
            LifoFree(cons.origData, cons.initCap << 6);
            cons.size = 0;
            HeapFree(hkContainerHeapAllocator_s_alloc, cons.data, cons.capAndFlags, 6);

            ++iter;
            if (!(remaining > eps))
                break;
        }
    }

    (*(__m128*)&proxy->velocity.x) = sOut.velocity;
    if (trig.size < (trig.capAndFlags & 0x3FFFFFFF))
        ((void**)trig.data)[trig.size] = nullptr;

    if (hasOut) {
        if (linInput) {
            hkMemoryAllocator* router = *(hkMemoryAllocator**)&((Struct_140b9e4e0_ret*)(Tls(hkMemoryRouter_s_memoryRouter)))->heapAllocator;
            router->blockFree(linInput, 0x70);
        }
        *(__m128*)((Struct_140b9e4e0_a4*)moveOut)->position = transform[3];
    } else {
        hkpShapePhantom_SetPosition(proxy->shapePhantom, &transform[3], castIn.maxExtraPenetration);
        proxy->processTriggerVolumes((uintptr_t*)trig.data, 0x10);
    }

    trig.size = 0;
    Profile("lt");
    trig.size = 0;
    HeapFree(hkContainerTempAllocator_s_alloc, trig.data, trig.capAndFlags, 3);
}
