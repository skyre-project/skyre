// name: hkpTriangleShape::castRayImpl  // src: HAVOK_SDK (vtable slot 0x8 of hkpTriangleShape, declared by hkpShape)
// sub_140b445a0: hkpTriangleShape ray-triangle intersection (TtrcTriangle)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b445a0_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b445a0_a4 {
    unsigned char _pad_0[0x10];
    float hitFraction;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned char shapeKeys[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int shapeKeyIndex;                          // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b445a0_a4) == 0x44, "Struct_140b445a0_a4 layout");
}

namespace {
// Struct_140b445a0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b445a0_cur {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b445a0_cur) == 0x18, "Struct_140b445a0_cur layout");
}

namespace {
// Struct_140b445a0_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b445a0_curEnd {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b445a0_curEnd) == 0x18, "Struct_140b445a0_curEnd layout");
}

namespace {
// Struct_140b445a0_curMiss: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b445a0_curMiss {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b445a0_curMiss) == 0x18, "Struct_140b445a0_curMiss layout");
}

namespace {
// Struct_140b445a0_curOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b445a0_curOut {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b445a0_curOut) == 0x18, "Struct_140b445a0_curOut layout");
}

namespace {
// Struct_140b445a0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b445a0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b445a0_tls) == 0x20, "Struct_140b445a0_tls layout");
}

namespace {
// Struct_140b445a0_tlsEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b445a0_tlsEnd {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b445a0_tlsEnd) == 0x20, "Struct_140b445a0_tlsEnd layout");
}

namespace {
// Struct_140b445a0_tlsMiss: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b445a0_tlsMiss {
    unsigned char _pad_0[0x8];
    unsigned long long miss;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b445a0_tlsMiss) == 0x20, "Struct_140b445a0_tlsMiss layout");
}

namespace {
// Struct_140b445a0_tlsOut: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b445a0_tlsOut {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b445a0_tlsOut) == 0x20, "Struct_140b445a0_tlsOut layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" __m128 DAT_14183dd50;
extern "C" __m128 DAT_141864da0;
extern "C" float DAT_1419ea694;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
extern "C" char DAT_1419c09c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char* sub_140b445a0(const __m128* verts /* src: GUESS (medium) */, unsigned char* hitFlag /* src: GUESS (medium) */, const __m128* rayEnds /* src: GUESS (medium) */, __m128* hitRec /* src: GUESS (medium) */) {
    Struct_140b445a0_tls* tls = (Struct_140b445a0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b445a0_cur* cur = (Struct_140b445a0_cur*)tls->current;
    if ((uint64_t)cur < tls->end) {
        cur->name = "TtrcTriangle";
        cur->timestamp = __rdtsc();
        tls->current = (uint64_t)&cur->next;
    }

    __m128 vertA = verts[3];
    __m128 vertB = verts[4];
    __m128 vertC = verts[5];
    __m128 e1 = _mm_sub_ps(vertB, vertA);
    __m128 r0 = rayEnds[0];
    __m128 r1 = rayEnds[1];
    __m128 e2 = _mm_sub_ps(vertC, vertA);

    __m128 n = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(e2, e2, 0xD2), _mm_shuffle_ps(e1, e1, 0xC9)),
        _mm_mul_ps(_mm_shuffle_ps(e2, e2, 0xC9), _mm_shuffle_ps(e1, e1, 0xD2)));

    __m128 nv0 = _mm_mul_ps(n, vertA);
    __m128 nr0 = _mm_mul_ps(n, r0);
    float d0 = _mm_cvtss_f32(_mm_add_ss(
        _mm_shuffle_ps(nv0, nv0, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(nv0, nv0, 0x55), nv0)));

    __m128 nr1 = _mm_mul_ps(n, r1);
    float dr0 = _mm_cvtss_f32(_mm_add_ss(
                    _mm_shuffle_ps(nr0, nr0, 0xAA),
                    _mm_add_ss(_mm_shuffle_ps(nr0, nr0, 0x55), nr0))) -
                d0;

    float dr1 = _mm_cvtss_f32(_mm_add_ss(
                    _mm_shuffle_ps(nr1, nr1, 0xAA),
                    _mm_add_ss(_mm_shuffle_ps(nr1, nr1, 0x55), nr1))) -
                d0;

    if ((dr1 * dr0) < 0.0f || (dr0 == 0.0f && dr1 != 0.0f)) {
        float t = dr0 / (dr0 - dr1);
        if (t < ((Struct_140b445a0_a4*)hitRec)->hitFraction) {
            __m128 n2 = _mm_mul_ps(n, n);
            float nLenSq = _mm_cvtss_f32(_mm_add_ss(
                _mm_shuffle_ps(n2, n2, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(n2, n2, 0x55), n2)));
            float eps = nLenSq * DAT_1419ea694;

            __m128 tv = _mm_set_ps1(t);
            __m128 p = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, tv), r0), _mm_mul_ps(tv, r1));
            __m128 pv0 = _mm_sub_ps(vertA, p);
            __m128 pv1 = _mm_sub_ps(vertB, p);
            __m128 pv0_d2 = _mm_shuffle_ps(pv0, pv0, 0xD2);
            __m128 pv1_c9 = _mm_shuffle_ps(pv1, pv1, 0xC9);
            __m128 pv0_c9 = _mm_shuffle_ps(pv0, pv0, 0xC9);
            __m128 pv1_d2 = _mm_shuffle_ps(pv1, pv1, 0xD2);

            __m128 c0 = _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(pv0_c9, pv1_d2), _mm_mul_ps(pv0_d2, pv1_c9)), n);
            float dot0 = _mm_cvtss_f32(_mm_add_ss(
                _mm_shuffle_ps(c0, c0, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(c0, c0, 0x55), c0)));
            if (dot0 >= eps) {
                __m128 pv2 = _mm_sub_ps(vertC, p);
                __m128 pv2_c9 = _mm_shuffle_ps(pv2, pv2, 0xC9);
                __m128 pv2_d2 = _mm_shuffle_ps(pv2, pv2, 0xD2);

                __m128 c1 = _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(pv2_d2, pv1_c9), _mm_mul_ps(pv2_c9, pv1_d2)), n);
                float dot1 = _mm_cvtss_f32(_mm_add_ss(
                    _mm_shuffle_ps(c1, c1, 0xAA),
                    _mm_add_ss(_mm_shuffle_ps(c1, c1, 0x55), c1)));
                if (dot1 >= eps) {
                    __m128 c2 = _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(pv2_c9, pv0_d2), _mm_mul_ps(pv2_d2, pv0_c9)), n);
                    float dot2 = _mm_cvtss_f32(_mm_add_ss(
                        _mm_shuffle_ps(c2, c2, 0xAA),
                        _mm_add_ss(_mm_shuffle_ps(c2, c2, 0x55), c2)));
                    if (dot2 >= eps) {
                        ((Struct_140b445a0_a4*)hitRec)->hitFraction = t;
                        if (dr0 <= 0.0f) {
                            n = _mm_xor_ps(n, kMask_AllS);
                        }
                        intptr_t idx = ((Struct_140b445a0_a4*)hitRec)->shapeKeyIndex;
                        __m128 nCopy = n;
                        hitRec[0] = n;
                        __m128 nSq = _mm_mul_ps(n, n);
                        __m128 sum = _mm_add_ss(
                            _mm_shuffle_ps(nSq, nSq, 0xAA),
                            _mm_add_ss(_mm_shuffle_ps(nSq, nSq, 0x55), nSq));
                        __m128 lenSq = _mm_shuffle_ps(sum, sum, 0);
                        __m128 rsq = _mm_rsqrt_ss(lenSq);
                        __m128 zero = _mm_setzero_ps();
                        __m128 mask = _mm_cmpeq_ss(lenSq, zero);
                        __m128 half = _mm_set_ss(kFloat_0p5_copy3);
                        __m128 three = _mm_set_ss(kFloat_3_copy2);
                        __m128 nr = _mm_mul_ss(_mm_mul_ss(half, rsq), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenSq, rsq), rsq)));
                        __m128 invLen = _mm_andnot_ps(mask, nr);
                        hitRec[0] = _mm_mul_ps(_mm_shuffle_ps(invLen, invLen, 0), nCopy);
                        ((uint32_t*)(((Struct_140b445a0_a4*)hitRec)->shapeKeys))[idx] = 0xFFFFFFFF;

                        Struct_140b445a0_tlsEnd* tlsEnd = (Struct_140b445a0_tlsEnd*)TlsGetValue(hkMonitorStream_m_instance);
                        Struct_140b445a0_curEnd* curEnd = (Struct_140b445a0_curEnd*)tlsEnd->current;
                        if ((uint64_t)curEnd < tlsEnd->end) {
                            curEnd->name = str_Et;
                            curEnd->timestamp = __rdtsc();
                            tlsEnd->current = (uint64_t)&curEnd->next;
                        }
                        *hitFlag = 1;
                        return hitFlag;
                    }
                }
            }
        }
        Struct_140b445a0_tlsMiss* tlsMiss = (Struct_140b445a0_tlsMiss*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b445a0_curMiss* curMiss = (Struct_140b445a0_curMiss*)tlsMiss->miss;
        if ((uint64_t)curMiss < tlsMiss->end) {
            curMiss->name = str_Et;
            curMiss->timestamp = __rdtsc();
            tlsMiss->miss = (uint64_t)&curMiss->next;
        }
        *hitFlag = 0;
        return hitFlag;
    } else {
        Struct_140b445a0_tlsOut* tlsOut = (Struct_140b445a0_tlsOut*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b445a0_curOut* curOut = (Struct_140b445a0_curOut*)tlsOut->current;
        if ((uint64_t)curOut < tlsOut->end) {
            curOut->name = str_Et;
            curOut->timestamp = __rdtsc();
            tlsOut->current = (uint64_t)&curOut->next;
        }
        *hitFlag = 0;
        return hitFlag;
    }
}
