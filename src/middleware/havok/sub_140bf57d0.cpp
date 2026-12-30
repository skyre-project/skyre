// name: hkaSkeletonMapper_GetTriangleFrame  // src: GUESS (confidence: medium) (the orthonormal frame, as a quaternion, of three bones' positions)
// Builds an orthonormal basis from three points (indices at a1[0x10..0x12], 0x30-byte stride in a2) and stores the
// quaternion for it (sub_140aa4730) to *a3.
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_2 {
    unsigned char unk00[0x30];  // 00
};
}

extern "C" char DAT_141b5be60[];
extern "C" char DAT_141b5be14[];
extern "C" void hkQuaternion_set(void* out, void* basis);  // 140aa4730

namespace {
// rsqrt + one Newton step, zero length stays zero (the x86 SSE idiom Havok uses for hkVector4::normalize<3>)
__forceinline __m128 normalize3(__m128 v) {
    __m128 sq = _mm_mul_ps(v, v);
    float y = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0x55)) + _mm_cvtss_f32(sq);
    float l = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0xAA)) + y;
    __m128 len2 = _mm_shuffle_ps(_mm_set_ss(l), _mm_set_ss(l), 0);
    __m128 r = _mm_rsqrt_ss(len2);
    __m128 isz = _mm_cmpeq_ss(len2, _mm_setzero_ps());
    __m128 a = _mm_mul_ss(_mm_mul_ss(len2, r), r);
    __m128 three = _mm_sub_ss(_mm_set_ss(*(float*)kFloat_3_copy2), a);
    __m128 b = _mm_mul_ss(_mm_set_ss(*(float*)kFloat_0p5_copy3), r);
    __m128 f = _mm_andnot_ps(isz, _mm_mul_ss(b, three));
    f = _mm_shuffle_ps(f, f, 0);
    return _mm_mul_ps(v, f);
}
struct alignas(16) Out {
    __m128 q;
};
struct alignas(16) Basis {
    __m128 b[3];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bf57d0(short* boneIndices /* src: GUESS (medium) */, char* poseModelSpace /* src: GUESS (low) */, __m128* orientation /* src: GUESS (low) */) {
    Out out;
    Basis bs;
    __m128 origin = *(__m128*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)poseModelSpace)[boneIndices[0x10]].unk00[0];
    __m128 e1 = _mm_sub_ps(*(__m128*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)poseModelSpace)[boneIndices[0x11]].unk00[0], origin);
    __m128 e2 = _mm_sub_ps(*(__m128*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)poseModelSpace)[boneIndices[0x12]].unk00[0], origin);
    __m128 a = normalize3(e1);
    __m128 a_d2 = _mm_shuffle_ps(a, a, 0xD2);
    __m128 a_c9 = _mm_shuffle_ps(a, a, 0xC9);
    __m128 b = normalize3(e2);
    __m128 c0 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(b, b, 0xC9), a_d2),
                           _mm_mul_ps(_mm_shuffle_ps(b, b, 0xD2), a_c9));
    __m128 c1 = normalize3(c0);
    __m128 c2 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(c1, c1, 0xC9), a_d2),
                           _mm_mul_ps(_mm_shuffle_ps(c1, c1, 0xD2), a_c9));
    __m128 c3 = normalize3(c2);
    bs.b[0] = c3;
    bs.b[1] = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(c3, c3, 0xD2), a_c9),
                         _mm_mul_ps(_mm_shuffle_ps(c3, c3, 0xC9), a_d2));
    bs.b[2] = a;
    hkQuaternion_set(&out, &bs);
    *orientation = out.q;
}
