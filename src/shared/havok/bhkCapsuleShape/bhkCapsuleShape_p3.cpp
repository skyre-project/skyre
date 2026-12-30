// bhkCapsuleShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCapsuleShape.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkCapsuleShape.cpp.
#include "types/bhkCapsuleShape.h"
#include "types/bhkRefObject.h"
#include "task_msg_ref28_spin_guard.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_141088ce0_Xform_m: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141088ce0_Xform_m {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x10];          // 20
    unsigned char unk30[0x8];           // 30
};
static_assert(sizeof(Struct_141088ce0_Xform_m) == 0x38, "Struct_141088ce0_Xform_m layout");
}
namespace {
// Struct_141088ce0_refObj: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_141088ce0_refObj {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    unsigned char endA[0x10];          // 30  src: GUESS (medium)
    unsigned char endB[0x8];           // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141088ce0_refObj) == 0x48, "Struct_141088ce0_refObj layout");
}
extern "C" char DAT_1419ba680[];
extern "C" char DAT_1419ba7e0[];
extern "C" long long hkLineSegmentUtil_ClosestPointLineSeg(void*, void*, void*, void*);
// 140c01ac0
namespace {
// v.x*m0 + v.y*m1 + (v.z*m2 + m3)
static __forceinline __m128 Xform(__m128 v, const float* m) {
    __m128 b = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), *(const __m128*)(m));
    __m128 a = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), *(const __m128*)&((Struct_141088ce0_Xform_m*)m)->unk10[0]);
    __m128 c = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xaa), *(const __m128*)&((Struct_141088ce0_Xform_m*)m)->unk20[0]);
    c = _mm_add_ps(c, *(const __m128*)&((Struct_141088ce0_Xform_m*)m)->unk30[0]);
    return _mm_add_ps(_mm_add_ps(a, b), c);
}
static __forceinline __m128 Dot3Splat(__m128 v) {
    __m128 sq = _mm_mul_ps(v, v);
    __m128 s1 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 s2 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xaa), s1);
    return _mm_shuffle_ps(s2, s2, 0x00);
}
}

// sub_141088ce0  name: bhkCapsuleShape::PointCapsuleDistance  // src: GUESS (confidence: low) (point vs. capsule segment distance, radius at +0x20)
// locals: src: GUESS (confidence: medium) (named from their use)
bool bhkCapsuleShape::PointCapsuleDistance(float* point /* src: GUESS (medium) */, float* matrix /* src: GUESS (medium) */, float* outData /* src: GUESS (medium) */) {
    SKD_FN(141088ce0);
    bhkRefObject* self = (bhkRefObject*)this;
    Struct_141088ce0_refObj* refObj = (Struct_141088ce0_refObj*)((char*)self->referencedObject);  // src: GUESS (medium)
    __m128 endB = Xform(_mm_loadu_ps((float*)refObj->endB), matrix);  // src: GUESS (low)
    __m128 endA = Xform(_mm_loadu_ps((float*)refObj->endA), matrix);  // src: GUESS (low)
    __m128 res;
    hkLineSegmentUtil_ClosestPointLineSeg(point, &endA, &endB, &res);  // src: GUESS (low)
    float radius = point[3] + refObj->radius;  // src: GUESS (medium)
    __m128 dvec = _mm_sub_ps(_mm_loadu_ps(point), res);
    __m128 dist2 = Dot3Splat(dvec);
    if (!(_mm_cvtss_f32(dist2) >= radius * radius)) {  // retail: only a distance that is not smaller misses, so NaN is a hit
        float segDist = 0.0f;  // src: GUESS (low)
        __m128 n = dvec;
        if (_mm_cvtss_f32(dist2) > 0.0f) {
            segDist = _mm_cvtss_f32(_mm_sqrt_ss(dist2));
        } else {
            __m128 V1 = *(__m128*)kVec4_1_copy3;
            __m128 e = _mm_sub_ps(endB, endA);  // src: GUESS (low)
            __m128 edgeShuffleX = _mm_shuffle_ps(e, e, 0xd2);
            __m128 edgeShuffleY = _mm_shuffle_ps(e, e, 0xc9);
            __m128 crossFirst = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(V1, V1, 0xd2), edgeShuffleY), _mm_mul_ps(_mm_shuffle_ps(V1, V1, 0xc9), edgeShuffleX));
            __m128 V2 = *(__m128*)kVec4_1_0_0_0_copy2;
            __m128 crossSecond = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(V2, V2, 0xd2), edgeShuffleY), _mm_mul_ps(_mm_shuffle_ps(V2, V2, 0xc9), edgeShuffleX));
            __m128 lenSqFirst = Dot3Splat(crossFirst);
            __m128 lenSqSecond = Dot3Splat(crossSecond);
            __m128 mask = _mm_cmplt_ps(lenSqFirst, lenSqSecond);
            n = _mm_or_ps(_mm_and_ps(mask, crossSecond), _mm_andnot_ps(mask, crossFirst));
            dist2 = Dot3Splat(n);
        }
        __m128 rs = _mm_rsqrt_ss(dist2);
        __m128 isz = _mm_cmpeq_ss(dist2, _mm_setzero_ps());
        __m128 val = _mm_mul_ss(_mm_set_ss(0.5f), rs);
        __m128 scaledSq = _mm_mul_ss(_mm_mul_ss(dist2, rs), rs);
        val = _mm_mul_ss(val, _mm_sub_ss(_mm_set_ss(3.0f), scaledSq));
        val = _mm_andnot_ps(isz, val);
        val = _mm_shuffle_ps(val, val, 0x00);
        n = _mm_mul_ps(n, val);
        __m128 old = _mm_loadu_ps(outData + 4);
        __m128 u = _mm_unpackhi_ps(n, old);
        n = _mm_shuffle_ps(n, u, 0xc4);
        _mm_storeu_ps(outData + 4, n);
        __m128 k = _mm_set1_ps(refObj->radius - segDist);
        _mm_storeu_ps(outData, _mm_add_ps(_mm_mul_ps(k, n), _mm_loadu_ps(point)));
        outData[7] = segDist - radius;
        return true;
    }
    return false;
}
