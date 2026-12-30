// name: hkpCharacterProxy::checkSupport  // src: GUESS (confidence: high) (file comment names it; caller CheckSupportImpl; builds manifold constraints, runs simplex solver, cl)
// sub_140b9d340: hkpCharacterProxy::checkSupport
#include <stddef.h>
#include "types/bhkCharacterPointCollector.h"
#include "types/hkMemoryAllocator.h"
#include "placeholder_slots.h"
#include "types/hkpCharacterProxy.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b9d340_m_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b9d340_m_data {
    unsigned char surfaceVelocity[0x30];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140b9d340_m_data_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b9d340_m_data_b {
    unsigned char velocity[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140b9d340_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b9d340_a3 {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_140b9d340_a3) == 0x34, "Struct_140b9d340_a3 layout");
}

namespace {
// Struct_140b9d340_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9d340_a1_2 {
    unsigned char _pad_0[0x20];
    unsigned char listeners[0x98];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float maxSurfaceSpeed;                        // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9d340_a1_2) == 0xBC, "Struct_140b9d340_a1_2 layout");
}

namespace {
// Struct_140b9d340_tlsMem: the part of an object this function uses; src: SHAPE (a view, passed to methods of hkLifoAllocator, field names from there)
struct Struct_140b9d340_tlsMem {
    unsigned char _pad_0[0x10];
    int slabSize;  // 10
    unsigned char _pad_14[0x4];
    char* cur;                        // 18
    unsigned char end[0x8];           // 20  src: SHAPE (embedded object: address only)
    char* firstNonLifoEnd;                        // 28
};
static_assert(sizeof(Struct_140b9d340_tlsMem) == 0x30, "Struct_140b9d340_tlsMem layout");
}

namespace {
// Struct_140b9d340_a1: the part of an object this function uses; src: SHAPE (a view, the class is hkpCharacterProxy, field names from there)
struct Struct_140b9d340_a1 {
    unsigned char _pad_0[0x90];
    unsigned char up[0x8];  // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b9d340_a1) == 0x98, "Struct_140b9d340_a1 layout");
}

namespace {
// Struct_140b9d340_pCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b9d340_pCur {
    unsigned char _pad_0[0x8];
    unsigned int tsc;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140b9d340_pCur) == 0xC, "Struct_140b9d340_pCur layout");
}

namespace {
// Struct_140b9d340_tlsProf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b9d340_tlsProf {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9d340_tlsProf) == 0x20, "Struct_140b9d340_tlsProf layout");
}

namespace {
struct Lifo;
struct Arena;
struct ArrData;
struct ahkpCharacterProxy;

struct hkLocalArray {
    char* m_data;
    int m_size;
    int m_capacityAndFlags;
    char* m_localMemory;
    int m_initialCapacity;
    int m_pad;
};

struct SimplexInput {
    __m128 m_position;
    __m128 m_velocity;
    __m128 m_maxSurfaceVelocity;
    __m128 m_up;
    uint32_t m_deltaTime;
    uint32_t m_minDeltaTime;
    void* m_constraints;
    int m_numConstraints;
    int m_pad;
};

// hkfix: retail output is at rbp-0x20 with planeInteractions at rbp+0x8 = +0x28 (deltaTime is a 4-byte
// float at +0x20), not +0x30 -- the solver (sub_140c2cf30) read an uninitialised pointer.
struct SimplexOutput {
    __m128 m_position;                  // +0x00
    __m128 m_velocity;                  // +0x10
    float m_deltaTime;                  // +0x20
    uint32_t m_pad24;
    void* m_planeInteractions;  // +0x28
};
static_assert(sizeof(SimplexInput) == 0x60, "SimplexInput");
static_assert(sizeof(SimplexOutput) == 0x30, "SimplexOutput");
}

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Arena* self, char* ptr, int size);  // 140aa3430
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" __int64 sub_140b9dbf0(char* self, bhkCharacterPointCollector* characterPointCollector);
extern "C" __int64 hkpCharacterProxy_fireConstraintsProcessed(ahkpCharacterProxy* self, __int64 a2, __int64 a3);  // 140ba0990
extern "C" char addMaxSlopePlane(float a1, __m128* a2, int a3, __int64* a4);  // 140ba1790
extern "C" void hkSimplexSolverSolve(__m128* a1, __m128* a2);  // 140c2cf30

extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_1417f4250;
extern "C" char str_1419f6a60[];
extern "C" char DAT_1419c09c0[];
extern "C" float DAT_1419faf8c;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be60;
extern "C" void** DAT_1420bce08[];
extern "C" uint32_t DAT_14325a844;
extern "C" uint32_t DAT_14325a8e0;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140b9d340(Struct_140b9d340_a1* characterBody /* src: GUESS (low) */, __m128* desiredMove /* src: GUESS (low) */, __m128* outResult /* src: GUESS (low) */, bhkCharacterPointCollector* pointHits /* src: GUESS (low) */) {
    hkpCharacterProxy* const self_ = (hkpCharacterProxy*)characterBody;
    Struct_140b9d340_tlsProf* tlsProf = (Struct_140b9d340_tlsProf*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b9d340_pCur* pCur = (Struct_140b9d340_pCur*)tlsProf->current;
    if ((uint64_t)pCur < tlsProf->end) {
        *(void**)pCur = str_TtcheckSupport;
        uint64_t tsc = __rdtsc();
        pCur->tsc = tsc;
        tlsProf->current = (uint64_t)pCur + 0x10;
    }

    if (*(uint8_t*)&self_->refreshManifoldInCheckSupport != 0) {
        sub_140b9dbf0((char*)characterBody, pointHits);
    }

    int initCap1 = self_->manifold.size + 10 + self_->userPlanes;
    hkLocalArray arr1;
    arr1.m_data = nullptr;
    arr1.m_size = 0;
    arr1.m_capacityAndFlags = 0x80000000;
    arr1.m_initialCapacity = initCap1;

    char* mem1;
    if (initCap1 != 0) {
        Struct_140b9d340_tlsMem* tlsMem = (Struct_140b9d340_tlsMem*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int aSize = ((initCap1 << 6) + 0x7F) & ~0x7F;
        char* cur = tlsMem->cur;
        char* next = cur + aSize;
        if (aSize > tlsMem->slabSize || (uintptr_t)next > *(uintptr_t*)tlsMem->end) {
            mem1 = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tlsMem, aSize);
        } else {
            tlsMem->cur = next;
            mem1 = cur;
        }
    } else {
        mem1 = nullptr;
    }
    arr1.m_data = mem1;
    arr1.m_localMemory = mem1;
    arr1.m_capacityAndFlags = initCap1 | 0x80000000;

    int count = self_->manifold.size;
    arr1.m_size = count;
    int i = 0;
    if (count > 0) {
        do {
            void (*vfunc)(char*, char*, char*, float) = ((void (*)(char*, char*, char*, float))(*(const ManifoldPointUpdater_vtbl**)characterBody)->UpdatePoint);  // class: GUESS (confidence: low) (placeholder: class not known)
            s64 offset = (int64_t)i << 6;
            vfunc((char*)characterBody, (char*)self_->manifold.data + offset, arr1.m_data + offset, 0.0f);
            addMaxSlopePlane(self_->maxSlopeCosine, (__m128*)&characterBody->up, i, (__int64*)&arr1);
            ++i;
        } while (i < self_->manifold.size);
        count = arr1.m_size;
    }

    int extra = self_->userPlanes;
    int cap1 = arr1.m_capacityAndFlags & 0x3FFFFFFF;
    if (cap1 - count < extra) {
        int req = extra + count;
        if (cap1 < req) {
            if (req < cap1 * 2)
                req = cap1 * 2;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, (ArrData*)&arr1, req, 0x40);
            count = arr1.m_size;
        }
    }

    int initCap3 = self_->userPlanes + count;
    hkLocalArray arr3;
    arr3.m_data = nullptr;
    arr3.m_size = 0;
    arr3.m_capacityAndFlags = 0x80000000;
    arr3.m_initialCapacity = initCap3;
    char* mem3;
    if (initCap3 != 0) {
        Struct_140b9d340_tlsMem* tlsMem = (Struct_140b9d340_tlsMem*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int aSize = ((initCap3 << 4) + 0x7F) & ~0x7F;
        char* cur = tlsMem->cur;
        char* next = cur + aSize;
        if (aSize > tlsMem->slabSize || (uintptr_t)next > *(uintptr_t*)tlsMem->end) {
            mem3 = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tlsMem, aSize);
        } else {
            tlsMem->cur = next;
            mem3 = cur;
        }
        count = arr1.m_size;
    } else {
        mem3 = nullptr;
    }
    arr3.m_data = mem3;
    arr3.m_localMemory = mem3;
    arr3.m_capacityAndFlags = initCap3 | 0x80000000;

    int initCap2 = self_->userPlanes + count;
    hkLocalArray arr2;
    arr2.m_data = nullptr;
    arr2.m_size = 0;
    arr2.m_capacityAndFlags = 0x80000000;
    arr2.m_initialCapacity = initCap2;
    char* mem2;
    if (initCap2 != 0) {
        Struct_140b9d340_tlsMem* tlsMem = (Struct_140b9d340_tlsMem*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int aSize = ((initCap2 << 4) + 0x7F) & ~0x7F;
        char* cur = tlsMem->cur;
        char* next = cur + aSize;
        if (aSize > tlsMem->slabSize || (uintptr_t)next > *(uintptr_t*)tlsMem->end) {
            mem2 = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tlsMem, aSize);
        } else {
            tlsMem->cur = next;
            mem2 = cur;
        }
        count = arr1.m_size;
        mem3 = arr3.m_data;
    } else {
        mem2 = nullptr;
    }
    arr2.m_data = mem2;
    arr2.m_localMemory = mem2;
    arr2.m_capacityAndFlags = initCap2 | 0x80000000;

    SimplexInput input;
    SimplexOutput output;
    __m128 zero = _mm_setzero_ps();
    input.m_position = zero;
    input.m_velocity = *desiredMove;
    __m128 maxSurfVel = _mm_load_ss(&((Struct_140b9d340_a1_2*)characterBody)->maxSurfaceSpeed);
    input.m_maxSurfaceVelocity = _mm_shuffle_ps(maxSurfVel, maxSurfVel, 0);
    input.m_up = *(__m128*)characterBody->up;
    input.m_deltaTime = 0x3C888889;
    input.m_minDeltaTime = 0x3C888889;
    input.m_constraints = arr1.m_data;
    input.m_numConstraints = count;
    output.m_planeInteractions = mem3;

    hkpCharacterProxy_fireConstraintsProcessed((ahkpCharacterProxy*)characterBody, (__int64)((Struct_140b9d340_a1_2*)characterBody)->listeners, (__int64)&input);

    int newCount = input.m_numConstraints;
    int cap2 = arr2.m_capacityAndFlags & 0x3FFFFFFF;
    if (cap2 < newCount) {
        int req = newCount;
        if (req < cap2 * 2)
            req = cap2 * 2;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, (ArrData*)&arr2, req, 0x10);
    }
    arr2.m_size = newCount;

    int reqCount = input.m_numConstraints;
    int cap3 = arr3.m_capacityAndFlags & 0x3FFFFFFF;
    if (cap3 < reqCount) {
        int req = reqCount;
        if (req < cap3 * 2)
            req = cap3 * 2;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, (ArrData*)&arr3, req, 0x10);
    }
    arr3.m_size = reqCount;

    reqCount = input.m_numConstraints;
    cap1 = arr1.m_capacityAndFlags & 0x3FFFFFFF;
    if (cap1 < reqCount) {
        int req = reqCount;
        if (req < cap1 * 2)
            req = cap1 * 2;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, (ArrData*)&arr1, req, 0x40);
    }
    arr1.m_size = reqCount;

    if (input.m_numConstraints > 0) {
        int idx = 0;
        ptrdiff_t off1 = 0;
        ptrdiff_t off2 = 0;
        do {
            off2 += 0x10;
            ++idx;
            off1 += 0x40;
            __m128 v = *(__m128*)&((Struct_140b9d340_m_data*)((char*)arr1.m_data + off1))[-1].surfaceVelocity[0];
            *(__m128*)&((Struct_140b9d340_m_data_b*)((char*)arr2.m_data + off2))[-1].velocity[0] = v;
            *(__m128*)&((Struct_140b9d340_m_data*)((char*)arr1.m_data + off1))[-1].surfaceVelocity[0] = zero;
        } while (idx < input.m_numConstraints);
    }

    hkSimplexSolverSolve((__m128*)&input, (__m128*)&output);

    outResult[2] = zero;
    outResult[1] = zero;

    __m128 outVel = output.m_velocity;
    __m128 inVel = *desiredMove;
    __m128 diff = _mm_and_ps(_mm_sub_ps(outVel, inVel), kMask_AllA_copy2);
    if ((_mm_movemask_ps(_mm_cmple_ps(diff, kVec4_0p001)) & 7) == 7) {
        *(int*)outResult = 0;
    } else {
        __m128 one = _mm_load_ss(&kFloat_1_copy10);
        __m128 vSq = _mm_mul_ps(outVel, outVel);
        float lenSq = _mm_cvtss_f32(_mm_add_ss(
            _mm_shuffle_ps(vSq, vSq, 0xAA),
            _mm_add_ss(_mm_shuffle_ps(vSq, vSq, 0x55), vSq)));
        if (lenSq < kFloat_0p001) {
            *(int*)outResult = 2;
        } else {
            __m128 sumXY = _mm_add_ss(_mm_shuffle_ps(vSq, vSq, 0x55), vSq);
            __m128 sumXYZ = _mm_add_ss(_mm_shuffle_ps(vSq, vSq, 0xAA), sumXY);
            __m128 lenVec = _mm_shuffle_ps(sumXYZ, sumXYZ, 0);
            __m128 rsqrt = _mm_rsqrt_ss(lenVec);
            __m128 isZero = _mm_cmpeq_ss(lenVec, _mm_setzero_ps());
            __m128 three = _mm_load_ss(&kFloat_3_copy2);
            __m128 half = _mm_load_ss(&kFloat_0p5_copy3);
            __m128 nr = _mm_mul_ss(_mm_mul_ss(half, rsqrt), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenVec, rsqrt), rsqrt)));
            __m128 invLen = _mm_andnot_ps(isZero, nr);
            invLen = _mm_shuffle_ps(invLen, invLen, 0);
            outVel = _mm_mul_ps(outVel, invLen);
            output.m_velocity = outVel;

            __m128 dotVec = _mm_mul_ps(inVel, outVel);
            float dot = _mm_cvtss_f32(_mm_add_ss(
                _mm_shuffle_ps(dotVec, dotVec, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(dotVec, dotVec, 0x55), dotVec)));
            float thresh = self_->maxSlopeCosine;
            float threshSq = thresh * thresh;
            float sinSq = _mm_cvtss_f32(one) - (dot * dot);
            *(int*)outResult = !(threshSq > sinSq) ? 2 : 1;
        }

        int n = input.m_numConstraints;
        int hitCount = 0;
        if (n > 0) {
            __m128* flagCursor = (__m128*)arr2.m_data;
            __m128* planeCursor = (__m128*)arr1.m_data;
            s64 diff32 = arr3.m_data - arr2.m_data;
            float minDot = kFloat_Neg0p08;
            for (s64 k = n; k != 0; --k) {
                if (*((uint8_t*)flagCursor + diff32) != 0) {
                    __m128 plane = *planeCursor;
                    __m128 dVec = _mm_mul_ps(*desiredMove, plane);
                    float d = _mm_cvtss_f32(_mm_add_ss(
                        _mm_shuffle_ps(dVec, dVec, 0xAA),
                        _mm_add_ss(_mm_shuffle_ps(dVec, dVec, 0x55), dVec)));
                    if (d < minDot) {
                        ++hitCount;
                        outResult[1] = _mm_add_ps(plane, outResult[1]);
                        outResult[2] = _mm_add_ps(*flagCursor, outResult[2]);
                    }
                }
                planeCursor += 4;
                ++flagCursor;
            }
            if (hitCount > 0) {
                __m128 norm = outResult[1];
                __m128 nSq = _mm_mul_ps(norm, norm);
                __m128 sumXY = _mm_add_ss(_mm_shuffle_ps(nSq, nSq, 0x55), nSq);
                __m128 sumXYZ = _mm_add_ss(_mm_shuffle_ps(nSq, nSq, 0xAA), sumXY);
                __m128 lenVec = _mm_shuffle_ps(sumXYZ, sumXYZ, 0);
                __m128 rsqrt = _mm_rsqrt_ss(lenVec);
                __m128 isZero = _mm_cmpeq_ss(lenVec, _mm_setzero_ps());
                __m128 three = _mm_load_ss(&kFloat_3_copy2);
                __m128 half = _mm_load_ss(&kFloat_0p5_copy3);
                __m128 countF = _mm_cvtsi32_ss(_mm_setzero_ps(), hitCount);
                __m128 invCount = _mm_div_ss(one, countF);
                __m128 nr = _mm_mul_ss(_mm_mul_ss(half, rsqrt), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenVec, rsqrt), rsqrt)));
                __m128 invLen = _mm_andnot_ps(isZero, nr);
                outResult[1] = _mm_mul_ps(_mm_shuffle_ps(invLen, invLen, 0), norm);
                outResult[2] = _mm_mul_ps(_mm_shuffle_ps(invCount, invCount, 0), outResult[2]);
            } else {
                *(int*)outResult = 0;
            }
        } else {
            *(int*)outResult = 0;
        }
    }

    ((Struct_140b9d340_a3*)outResult)->unk30 = 0;

    tlsProf = (Struct_140b9d340_tlsProf*)TlsGetValue(hkMonitorStream_m_instance);
    pCur = (Struct_140b9d340_pCur*)tlsProf->current;
    if ((uint64_t)pCur < tlsProf->end) {
        *(void**)pCur = str_Et;
        uint64_t tsc = __rdtsc();
        pCur->tsc = tsc;
        tlsProf->current = (uint64_t)pCur + 0x10;
    }

    {
        char* local2 = arr2.m_localMemory;
        if (local2 == arr2.m_data)
            arr2.m_size = 0;
        int aSize2 = ((arr2.m_initialCapacity << 4) + 0x7F) & ~0x7F;
        Struct_140b9d340_tlsMem* tlsMem = (Struct_140b9d340_tlsMem*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int rSize2 = (aSize2 + 0xF) & ~0xF;
        if (aSize2 > tlsMem->slabSize || local2 + rSize2 != tlsMem->cur || tlsMem->firstNonLifoEnd == local2) {
            hkLifoAllocator_slowBlockFree((Arena*)tlsMem, local2, rSize2);
        } else {
            tlsMem->cur = local2;
        }
        arr2.m_size = 0;
        if (arr2.m_capacityAndFlags >= 0) {
            void (*dealloc)(void***, char*, int) = ((void (*)(void***, char*, int))((const hkMemoryAllocator_vtbl*)(*hkContainerHeapAllocator_s_alloc))->bufFree);  // class: GUESS (confidence: medium) (read, not recorded)
            dealloc(hkContainerHeapAllocator_s_alloc, arr2.m_data, (arr2.m_capacityAndFlags & 0x3FFFFFFF) << 4);
        }
        arr2.m_data = nullptr;
        arr2.m_capacityAndFlags = 0x80000000;
    }

    {
        char* local3 = arr3.m_localMemory;
        if (local3 == arr3.m_data)
            arr3.m_size = 0;
        int aSize3 = ((arr3.m_initialCapacity << 4) + 0x7F) & ~0x7F;
        Struct_140b9d340_tlsMem* tlsMem = (Struct_140b9d340_tlsMem*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int rSize3 = (aSize3 + 0xF) & ~0xF;
        if (aSize3 > tlsMem->slabSize || local3 + rSize3 != tlsMem->cur || tlsMem->firstNonLifoEnd == local3) {
            hkLifoAllocator_slowBlockFree((Arena*)tlsMem, local3, rSize3);
        } else {
            tlsMem->cur = local3;
        }
        arr3.m_size = 0;
        if (arr3.m_capacityAndFlags >= 0) {
            void (*dealloc)(void***, char*, int) = ((void (*)(void***, char*, int))((const hkMemoryAllocator_vtbl*)(*hkContainerHeapAllocator_s_alloc))->bufFree);  // class: GUESS (confidence: medium) (read, not recorded)
            dealloc(hkContainerHeapAllocator_s_alloc, arr3.m_data, (arr3.m_capacityAndFlags & 0x3FFFFFFF) << 4);
        }
        arr3.m_data = nullptr;
        arr3.m_capacityAndFlags = 0x80000000;
    }

    {
        char* local1 = arr1.m_localMemory;
        if (local1 == arr1.m_data)
            arr1.m_size = 0;
        int aSize1 = ((arr1.m_initialCapacity << 6) + 0x7F) & ~0x7F;
        Struct_140b9d340_tlsMem* tlsMem = (Struct_140b9d340_tlsMem*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int rSize1 = (aSize1 + 0xF) & ~0xF;
        if (aSize1 > tlsMem->slabSize || local1 + rSize1 != tlsMem->cur || tlsMem->firstNonLifoEnd == local1) {
            hkLifoAllocator_slowBlockFree((Arena*)tlsMem, local1, rSize1);
        } else {
            tlsMem->cur = local1;
        }
        arr1.m_size = 0;
        if (arr1.m_capacityAndFlags >= 0) {
            void (*dealloc)(void***, char*, int) = ((void (*)(void***, char*, int))((const hkMemoryAllocator_vtbl*)(*hkContainerHeapAllocator_s_alloc))->bufFree);  // class: GUESS (confidence: medium) (read, not recorded)
            dealloc(hkContainerHeapAllocator_s_alloc, arr1.m_data, (arr1.m_capacityAndFlags & 0x3FFFFFFF) << 6);
        }
    }
}
