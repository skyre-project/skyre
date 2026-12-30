// name: hkpCharacterProxy::checkSupportDeprecated  // src: HAVOK_SDK (declared in hkpCharacterProxy.h; the older support check with its own timer)
// Reconstructs sub_140b9de10 (Havok support check routine)
#include "types/hkMemoryRouter.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b9de10_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9de10_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b9de10_DAT_1420bce08) == 0x28, "Struct_140b9de10_DAT_1420bce08 layout");
}

namespace {
// Struct_140b9de10_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkpCharacterProxy, field names from there)
struct Struct_140b9de10_a1 {
    unsigned char _pad_0[0x20];
    char* manifold;                        // 20
    int numItems;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x34];
    unsigned char velocity[0x30];          // 60  src: SHAPE (embedded object: address only)
    unsigned char up[0x24];          // 90  src: SHAPE (embedded object: address only)
    int userPlanes;                          // B4
    unsigned char maxSpeed[0x20];          // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float maxSlopeCosine;                        // D8
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_140b9de10_a1) == 0xE0, "Struct_140b9de10_a1 layout");
}

namespace {
// Struct_140b9de10_profCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b9de10_profCur {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b9de10_profCur) == 0x18, "Struct_140b9de10_profCur layout");
}

namespace {
// Struct_140b9de10_profCurEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b9de10_profCurEnd {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b9de10_profCurEnd) == 0x18, "Struct_140b9de10_profCurEnd layout");
}

namespace {
// Struct_140b9de10_tlsProf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b9de10_tlsProf {
    unsigned char _pad_0[0x8];
    unsigned long long profCur;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9de10_tlsProf) == 0x20, "Struct_140b9de10_tlsProf layout");
}

namespace {
// Struct_140b9de10_tlsProfEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b9de10_tlsProfEnd {
    unsigned char _pad_0[0x8];
    unsigned long long profCurEnd;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9de10_tlsProfEnd) == 0x20, "Struct_140b9de10_tlsProfEnd layout");
}

namespace {

struct Lifo {
    void* pad0[2];
    int slabSize;
    int pad1;
    char* cur;
    void* end;
    void* firstNonLifo;
};

struct ArrData {
    char* data;
    int size;
    int capAndFlags;
    char* localMem;
    int initialCap;
};

struct SimInput {
    __m128 v0;
    __m128 v1;
    __m128 v2;
    __m128 v3;
    int f40;
    int f44;
    void* data1;
    unsigned int count;
};

struct SimOutput {
    __m128 v0;
    __m128 v1;
    void* pad;
    void* data2;
};

}  // namespace

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void* hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" __int64 hkpCharacterProxy_fireConstraintsProcessed(char* self, __int64 a2, __int64 a3);  // 140ba0990
extern "C" char addMaxSlopePlane(float a1, __m128* a2, int a3, __int64* a4);  // 140ba1790
extern "C" void hkSimplexSolverSolve(__m128* a1, __m128* a2);  // 140c2cf30

extern "C" float DAT_1417ff7d0;
extern "C" char DAT_1419c09c0[];
extern "C" char str_1419f6a60[];
extern "C" float DAT_1419faf8c;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be60;
extern "C" __m128 DAT_141b5c730;
extern "C" void** DAT_1420bce08;
extern "C" unsigned long DAT_14325a844;
extern "C" unsigned long DAT_14325a8e0;

extern "C" void sub_140b9de10(Struct_140b9de10_a1* proxy /* src: GUESS (medium) */, __m128* startPos /* src: GUESS (medium) */, __m128* contactOut /* src: GUESS (medium) */) {
    Struct_140b9de10_tlsProf* tlsProf = (Struct_140b9de10_tlsProf*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b9de10_profCur* profCur = (Struct_140b9de10_profCur*)tlsProf->profCur;
    if ((uint64_t)profCur < tlsProf->timerEnd) {
        profCur->label = str_TtcheckSupport;
        profCur->timeStamp = __rdtsc();
        tlsProf->profCur = (uint64_t)&profCur->unk10;
    }

    int initCap1 = proxy->numItems + 10 + proxy->userPlanes;
    ArrData arr1;
    arr1.data = nullptr;
    arr1.size = 0;
    arr1.capAndFlags = 0x80000000;
    arr1.initialCap = initCap1;

    if (initCap1) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* cur = lifo->cur;
        int alignedBytes = ((initCap1 << 6) + 0x7F) & ~0x7F;
        char* next = cur + alignedBytes;
        if (alignedBytes > lifo->slabSize || (void*)next > lifo->end) {
            arr1.data = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, alignedBytes);
        } else {
            lifo->cur = next;
            arr1.data = cur;
        }
    } else {
        arr1.data = nullptr;
    }

    int count0 = proxy->numItems;
    unsigned int capFlags1 = (unsigned int)initCap1 | 0x80000000u;
    arr1.capAndFlags = capFlags1;
    arr1.localMem = arr1.data;
    arr1.size = count0;

    int i = 0;
    if (count0 > 0) {
        do {
            int offset = i << 6;
            (*(void(__fastcall**)(char*, char*, char*, float))(*(uint64_t*)proxy + 0x20))(
                (char*)proxy,
                proxy->manifold + offset,
                arr1.data + offset,
                0.0f);
            addMaxSlopePlane(proxy->maxSlopeCosine, (__m128*)&proxy->up, i, (__int64*)&arr1);
            ++i;
        } while (i < proxy->numItems);
        capFlags1 = arr1.capAndFlags;
        count0 = arr1.size;
    }

    int extra = proxy->userPlanes;
    int cap1 = capFlags1 & 0x3FFFFFFFu;
    if (cap1 - count0 < extra) {
        int req = count0 + extra;
        if (cap1 < req) {
            if (req < cap1 * 2)
                req = cap1 * 2;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &arr1, req, 0x40);
            count0 = arr1.size;
        }
    }

    int initCap2 = count0 + proxy->userPlanes;
    ArrData arr2;
    arr2.data = nullptr;
    arr2.initialCap = initCap2;
    arr2.size = 0;
    arr2.capAndFlags = 0x80000000;

    char* data2;
    if (initCap2 != 0) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        data2 = lifo->cur;
        int alignedBytes = ((initCap2 << 4) + 0x7F) & ~0x7F;
        char* next = data2 + alignedBytes;
        if (alignedBytes > lifo->slabSize || (void*)next > lifo->end) {
            data2 = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, alignedBytes);
            count0 = arr1.size;
            arr2.data = data2;
        } else {
            lifo->cur = next;
            count0 = arr1.size;
            arr2.data = data2;
        }
    } else {
        data2 = nullptr;
        arr2.data = nullptr;
    }

    int total2 = count0 + proxy->userPlanes;
    arr2.capAndFlags = initCap2 | 0x80000000;
    int cap2 = initCap2 & 0x3FFFFFFF;
    arr2.localMem = data2;
    if (cap2 < total2) {
        int req = total2;
        if (req < cap2 * 2)
            req = cap2 * 2;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &arr2, req, 0x10);
        data2 = arr2.data;
    }

    SimInput simIn;
    SimOutput simOut;
    __m128 zero = _mm_setzero_ps();
    __m128 sumPos = _mm_add_ps(*startPos, *(__m128*)&proxy->velocity);
    __m128 row90 = *(__m128*)&proxy->up;
    simIn.data1 = arr1.data;
    unsigned int numItems = proxy->numItems;
    simOut.data2 = data2;
    simIn.v1 = sumPos;
    __m128 b8 = _mm_load_ss((float*)&proxy->maxSpeed);
    simIn.v2 = _mm_shuffle_ps(b8, b8, 0);
    arr2.size = total2;
    simIn.v0 = zero;
    simIn.count = numItems;
    simIn.f40 = 0x3C888889;
    simIn.f44 = 0x3C888889;
    simIn.v3 = row90;

    hkpCharacterProxy_fireConstraintsProcessed((char*)proxy, (__int64)&proxy->manifold, (__int64)&simIn);
    hkSimplexSolverSolve(&simIn.v0, &simOut.v0);

    int hitCount = 0;
    __m128 diff = _mm_sub_ps(simOut.v1, *(__m128*)&proxy->velocity);
    intptr_t loopCnt = (int)simIn.count;
    simOut.v1 = diff;

    __m128 prod = _mm_mul_ps(diff, *startPos);
    __m128 dotXY = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);
    __m128 dotXYZ = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), dotXY);
    __m128 dotSplat = _mm_shuffle_ps(dotXYZ, dotXYZ, 0);

    volatile float scratch;
    _mm_store_ss((float*)&scratch, dotSplat);
    float dotVal = scratch;
    ((uint8_t*)contactOut)[0] = dotVal < kFloat_0p99;

    __m128 negDot = _mm_xor_ps(_mm_load_ss((float*)&scratch), kMask_AllS_copy3);
    __m128 proj = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(negDot, negDot, 0), *startPos), diff);
    __m128 projSq = _mm_mul_ps(proj, proj);
    __m128 lenSq = _mm_add_ss(
        _mm_shuffle_ps(projSq, projSq, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(projSq, projSq, 0x55), projSq));
    _mm_store_ss((float*)&scratch, lenSq);
    float lenSqVal = scratch;
    ((uint8_t*)contactOut)[1] = lenSqVal > kFloat_0p01_copy3;

    contactOut[2] = zero;
    contactOut[1] = zero;

    if (loopCnt > 0) {
        __m128* pVec = (__m128*)arr1.data;
        char* pFlag = arr2.data;
        float thresh = kFloat_Neg0p08;
        do {
            if (*pFlag) {
                __m128 v = *pVec;
                __m128 vp = _mm_mul_ps(v, *startPos);
                __m128 vd = _mm_add_ss(
                    _mm_shuffle_ps(vp, vp, 0xAA),
                    _mm_add_ss(_mm_shuffle_ps(vp, vp, 0x55), vp));
                _mm_store_ss((float*)&scratch, vd);
                if (scratch < thresh) {
                    ++hitCount;
                    contactOut[1] = _mm_add_ps(v, contactOut[1]);
                    contactOut[2] = _mm_add_ps(pVec[1], contactOut[2]);
                }
            }
            pFlag += 0x10;
            pVec += 4;
            --loopCnt;
        } while (loopCnt);

        if (hitCount > 0) {
            __m128 sum1 = contactOut[1];
            __m128 sq = _mm_mul_ps(sum1, sum1);
            __m128 sqSum = _mm_add_ss(
                _mm_shuffle_ps(sq, sq, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq));
            __m128 sqSplat = _mm_shuffle_ps(sqSum, sqSum, 0);
            __m128 rsqrt = _mm_rsqrt_ss(sqSplat);
            __m128 eqZero = _mm_cmpeq_ss(sqSplat, _mm_setzero_ps());
            __m128 three = _mm_load_ss(&kFloat_3_copy2);
            __m128 half = _mm_load_ss(&kFloat_0p5_copy3);
            __m128 nr = _mm_mul_ss(
                _mm_mul_ss(half, rsqrt),
                _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(sqSplat, rsqrt), rsqrt)));
            __m128 invLen = _mm_andnot_ps(eqZero, nr);
            __m128 cntVec = _mm_cvtsi32_ss(_mm_setzero_ps(), hitCount);
            __m128 invCnt = _mm_div_ss(_mm_load_ss(&kFloat_1_copy10), cntVec);
            contactOut[1] = _mm_mul_ps(_mm_shuffle_ps(invLen, invLen, 0), sum1);
            contactOut[2] = _mm_mul_ps(_mm_shuffle_ps(invCnt, invCnt, 0), contactOut[2]);
        } else {
            ((uint8_t*)contactOut)[0] = 0;
        }
    } else {
        ((uint8_t*)contactOut)[0] = 0;
    }

    Struct_140b9de10_tlsProfEnd* tlsProfEnd = (Struct_140b9de10_tlsProfEnd*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b9de10_profCurEnd* profCurEnd = (Struct_140b9de10_profCurEnd*)tlsProfEnd->profCurEnd;
    if ((uint64_t)profCurEnd < tlsProfEnd->timerEnd) {
        profCurEnd->label = str_Et;
        profCurEnd->timeStamp = __rdtsc();
        tlsProfEnd->profCurEnd = (uint64_t)&profCurEnd->unk10;
    }

    int sz2 = arr2.size;
    char* local2 = arr2.localMem;
    if (local2 == arr2.data)
        sz2 = 0;
    arr2.size = sz2;
    int dealloc2 = ((arr2.initialCap << 4) + 0x7F) & ~0x7F;
    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int step2 = (dealloc2 + 0xF) & ~0xF;
    if (dealloc2 > lifo2->stack.slabSize || local2 + step2 != (char*)lifo2->stack.cur || lifo2->stack.firstNonLifoEnd == local2) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifo2, local2, step2);
    } else {
        lifo2->stack.cur = local2;
    }
    arr2.size = 0;
    if (arr2.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, char*, unsigned int))((Struct_140b9de10_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc,
            arr2.data,
            (arr2.capAndFlags & 0x3FFFFFFF) << 4);
    }

    int sz1 = arr1.size;
    char* local1 = arr1.localMem;
    if (local1 == arr1.data)
        sz1 = 0;
    arr2.data = nullptr;
    int dealloc1 = ((arr1.initialCap << 6) + 0x7F) & ~0x7F;
    arr2.capAndFlags = 0x80000000;
    arr1.size = sz1;
    hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int step1 = (dealloc1 + 0xF) & ~0xF;
    if (dealloc1 > lifo1->stack.slabSize || local1 + step1 != (char*)lifo1->stack.cur || lifo1->stack.firstNonLifoEnd == local1) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifo1, local1, step1);
    } else {
        lifo1->stack.cur = local1;
    }
    arr1.size = 0;
    if (arr1.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, char*, unsigned int))((Struct_140b9de10_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc,
            arr1.data,
            (arr1.capAndFlags & 0x3FFFFFFF) << 6);
    }
}
