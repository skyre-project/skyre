// name: hkgpConvexHull::buildFromPlanes_1410f1410  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 0.545))
// sub_1410f1410: enumerates vertices from plane intersections (TtVertexEnumeration) and forwards to sub_1410f1100
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f1410_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f1410_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410f1410_DAT_1420bce08) == 0x28, "Struct_1410f1410_DAT_1420bce08 layout");
}

namespace {
// Struct_1410f1410_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f1410_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f1410_cur) == 0x18, "Struct_1410f1410_cur layout");
}

namespace {
// Struct_1410f1410_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f1410_curEnd {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f1410_curEnd) == 0x18, "Struct_1410f1410_curEnd layout");
}

namespace {
// Struct_1410f1410_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f1410_tls {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f1410_tls) == 0x20, "Struct_1410f1410_tls layout");
}

namespace {
// Struct_1410f1410_tlsEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f1410_tlsEnd {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f1410_tlsEnd) == 0x20, "Struct_1410f1410_tlsEnd layout");
}

namespace {
struct ArrData {
    __m128* data;
    int size;
    int capacityAndFlags;
};

struct Mat3 {
    __m128 col0;
    __m128 col1;
    __m128 col2;
};
}  // namespace

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" int hkMatrix3_invert(__m128* columns, float epsilon);  // 140aaab90
extern "C" long long hkgpConvexHull_build_f1100(void* self, void* points, int numPoints, void* config);  // 1410f1100

extern "C" unsigned int DAT_14325a8e0;
extern "C" void** DAT_1420bce08;
extern "C" char DAT_1419c09c0[];

struct Opaque_1410f1410_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410f1410_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __int64 sub_1410f1410(Opaque_1410f1410_a1* hull /* src: GUESS (medium) */, __m128* points /* src: GUESS (low) */, int numPoints /* src: GUESS (low) */, Opaque_1410f1410_a4* config /* src: GUESS (medium) */) {
    ArrData arr;
    arr.data = nullptr;
    arr.size = 0;
    int64_t count = numPoints;
    arr.capacityAndFlags = 0x80000000;

    Struct_1410f1410_tls* tls = (Struct_1410f1410_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410f1410_cur* cur = (Struct_1410f1410_cur*)tls->streamCursor;
    if ((uint64_t)cur < tls->streamEnd) {
        cur->timerName = ":TtVertexEnumeration";
        uint64_t tsc = __rdtsc();
        cur->tsc = tsc;
        tls->streamCursor = (uint64_t)&cur->nextCommand;
    }

    int cap = arr.capacityAndFlags & 0x3FFFFFFF;
    int needed = (int)count * 3;
    if (cap < needed) {
        if (needed < cap * 2)
            needed = cap * 2;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &arr, needed, 0x10);
    }

    int64_t n = count;
    int64_t i = 0;
    if ((int)count > 0) {
        const float eps = 1.1920929e-7f;
        float* pI = &points->m128_f32[1];
        int64_t nextI;
        do {
            __m128 rhs;
            nextI = i + 1;
            rhs.m128_f32[0] = -pI[2];
            int64_t j = nextI;
            if (nextI < n) {
                float* pJ = pI + 6;
                int64_t nextJ;
                do {
                    nextJ = j + 1;
                    rhs.m128_f32[1] = -*pJ;
                    int64_t k = nextJ;
                    if (nextJ < n) {
                        float* pK = pJ + 3;
                        do {
                            Mat3 m;
                            __m128 zero = _mm_setzero_ps();
                            __m128 k0 = _mm_load_ss(pK - 2);
                            __m128 j0 = _mm_load_ss(pJ - 3);
                            __m128 i0 = _mm_load_ss(pI - 1);
                            __m128 k1 = _mm_load_ss(pK - 1);
                            m.col0 = _mm_unpacklo_ps(_mm_unpacklo_ps(i0, k0), _mm_unpacklo_ps(j0, zero));

                            __m128 j1 = _mm_load_ss(pJ - 2);
                            __m128 i1 = _mm_load_ss(pI);
                            __m128 k2 = _mm_load_ss(pK);
                            m.col1 = _mm_unpacklo_ps(_mm_unpacklo_ps(i1, k1), _mm_unpacklo_ps(j1, zero));

                            __m128 j2 = _mm_load_ss(pJ - 1);
                            __m128 i2 = _mm_load_ss(pI + 1);
                            rhs.m128_f32[2] = -pK[1];
                            m.col2 = _mm_unpacklo_ps(_mm_unpacklo_ps(i2, k2), _mm_unpacklo_ps(j2, zero));

                            if (!hkMatrix3_invert(&m.col0, eps)) {
                                int64_t mIdx = 0;
                                __m128* pPlane = points;
                                __m128 v = _mm_add_ps(
                                    _mm_add_ps(
                                        _mm_mul_ps(_mm_shuffle_ps(rhs, rhs, 0x55), m.col1),
                                        _mm_mul_ps(_mm_shuffle_ps(rhs, rhs, 0x00), m.col0)),
                                    _mm_mul_ps(_mm_shuffle_ps(rhs, rhs, 0xAA), m.col2));
                                while (true) {
                                    if (mIdx != i && mIdx != j && mIdx != k) {
                                        __m128 prod = _mm_mul_ps(*pPlane, v);
                                        __m128 y = _mm_shuffle_ps(prod, prod, 0x55);
                                        __m128 z = _mm_shuffle_ps(prod, prod, 0xAA);
                                        __m128 xy = _mm_add_ss(y, prod);
                                        __m128 zw = _mm_add_ss(z, _mm_load_ss(&pPlane->m128_f32[3]));
                                        volatile float dist = _mm_cvtss_f32(_mm_add_ps(zw, xy));
                                        if (dist > eps)
                                            break;
                                    }
                                    ++mIdx;
                                    ++pPlane;
                                    if (mIdx >= n) {
                                        if (arr.size == (arr.capacityAndFlags & 0x3FFFFFFF))
                                            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &arr, 0x10);
                                        arr.data[arr.size] = v;
                                        ++arr.size;
                                        break;
                                    }
                                }
                            }
                            ++k;
                            pK += 4;
                        } while (k < n);
                    }
                    pJ += 4;
                    j = nextJ;
                } while (nextJ < n);
            }
            pI += 4;
            i = nextI;
        } while (nextI < n);
    }

    Struct_1410f1410_tlsEnd* tlsEnd = (Struct_1410f1410_tlsEnd*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410f1410_curEnd* curEnd = (Struct_1410f1410_curEnd*)tlsEnd->streamCursor;
    if ((uint64_t)curEnd < tlsEnd->streamEnd) {
        curEnd->timerName = str_Et;
        uint64_t tsc = __rdtsc();
        curEnd->tsc = tsc;
        tlsEnd->streamCursor = (uint64_t)&curEnd->nextCommand;
    }

    uint32_t result;
    if (arr.size <= 3)
        result = 0xFFFFFFFF;
    else
        result = hkgpConvexHull_build_f1100(hull, arr.data, arr.size, config);

    int finalCap = arr.capacityAndFlags;
    arr.size = 0;
    if (finalCap >= 0) {
        (*(void(__fastcall**)(void***, void*, uint32_t))((Struct_1410f1410_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, arr.data, (finalCap & 0x3FFFFFFF) << 4);
    }
    return result;
}
