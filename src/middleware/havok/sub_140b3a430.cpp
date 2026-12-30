// name: hkpPlaneShape::castRayImpl  // src: HAVOK_SDK (vtable slot 0x8 of hkpPlaneShape, declared by hkpShape)
// locals: src: GUESS (confidence: medium) (named from their use)
// Plane/ray intersection test with TLS trace-scope entry/exit records; returns a2.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_trace_rec_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_trace_rec_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_140b3a430_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b3a430_a4 {
    unsigned char _pad_0[0x10];
    float hitFraction;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x2C];
    unsigned int shapeKeyIndex;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140b3a430_a4) == 0x44, "Struct_140b3a430_a4 layout");
}

namespace {
// Struct_140b3a430_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3a430_a2 {
    char isHit;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140b3a430_a2) == 0x8, "Struct_140b3a430_a2 layout");
}

extern "C" unsigned int DAT_14325a8e0;

extern "C" char DAT_1419c09c0[];
extern "C" char DAT_14183dd50[];
extern "C" char DAT_1417f3db0[];

namespace {
__forceinline void trace_rec(char* name) {
    unsigned long long* v = (unsigned long long*)TlsGetValue(hkMonitorStream_m_instance);
    unsigned long long cur = v[1];
    if (cur < v[3]) {
        *(char**)cur = name;
        unsigned long long t = __rdtsc();
        ((Struct_trace_rec_cur*)cur)->unk08 = t;
        v[1] = cur + 0x10;
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140b3a430(__m128* self, Struct_140b3a430_a2* out /* src: GUESS (medium) */, __m128* input, __m128* results) {
    trace_rec("TtrcPlane");

    __m128 planeEq = self[2];
    __m128 rayEnd = input[1];
    __m128 startProduct = _mm_mul_ps(*input, planeEq);
    float dist = (_mm_cvtss_f32(_mm_shuffle_ps(startProduct, startProduct, 0xAA)) + _mm_cvtss_f32(_mm_shuffle_ps(planeEq, planeEq, 0xFF))) + (_mm_cvtss_f32(_mm_shuffle_ps(startProduct, startProduct, 0x55)) + _mm_cvtss_f32(startProduct));
    __m128 planeEquation = planeEq;
    __m128 endProduct = _mm_mul_ps(planeEquation, rayEnd);
    float d2 = (_mm_cvtss_f32(_mm_shuffle_ps(endProduct, endProduct, 0xAA)) + _mm_cvtss_f32(_mm_shuffle_ps(planeEquation, planeEquation, 0xFF))) + (_mm_cvtss_f32(_mm_shuffle_ps(endProduct, endProduct, 0x55)) + _mm_cvtss_f32(endProduct));

    if (dist >= 0.0f && d2 < 0.0f) {
        float t = dist / (dist - d2);
        __m128 shuffled = _mm_shuffle_ps(_mm_set_ss(t), _mm_set_ss(t), 0);
        __m128 c = _mm_sub_ps(*(__m128*)kVec4_1_copy2, shuffled);
        __m128 s = _mm_add_ps(_mm_mul_ps(c, *input), _mm_mul_ps(rayEnd, shuffled));
        __m128 m = _mm_and_ps(_mm_sub_ps(s, self[3]), *(__m128*)kMask_AllA_copy2);
        if ((_mm_movemask_ps(_mm_cmple_ps(m, self[4])) & 7) == 7) {
            unsigned int idx = ((Struct_140b3a430_a4*)results)->shapeKeyIndex;
            ((Struct_140b3a430_a4*)results)->hitFraction = t;
            *results = self[2];
            ((int*)results)[8 + idx] = -1;
            out->isHit = 1;
        } else {
            out->isHit = 0;
        }
    } else {
        out->isHit = 0;
    }

    trace_rec(str_Et);
    return (char*)out;
}
