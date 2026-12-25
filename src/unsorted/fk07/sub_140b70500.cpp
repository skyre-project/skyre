// name: LerpVectorPairs  // src: GUESS (confidence: low) (SIMD lerp of two __m128 pairs using a weight at a1+0x30; class owner unclear)
// sub_140b70500: SIMD linear interpolation of two __m128 pairs against global target vectors
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140b70500_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b70500_a2;

// Opaque_140b70500_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b70500_a3;

// Opaque_140b70500_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b70500_a4;

// Opaque_140b70500_a6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b70500_a6;

extern "C" __m128 DAT_14183dd50;
extern "C" __m128 DAT_143265250;
extern "C" __m128 DAT_143265260;
extern "C" __m128 DAT_143265270;
extern "C" __m128 DAT_143265280;

extern "C" void sub_140b70500(const char* a1, Opaque_140b70500_a2* a2, Opaque_140b70500_a3* a3, Opaque_140b70500_a4* a4, __m128* a5, Opaque_140b70500_a6* a6, __m128* a7) {
    __m128 w = _mm_load_ss((const float*)(a1 + 0x30));
    w = _mm_shuffle_ps(w, w, 0);

    __m128 t0 = _mm_sub_ps(kVec4_1_copy2, w);
    __m128 p0 = _mm_mul_ps(a5[0], w);
    __m128 q0 = _mm_mul_ps(t0, g_CacheContactBodyTransforms_vector);
    __m128 r0 = _mm_add_ps(q0, p0);
    __m128 p1 = _mm_mul_ps(a5[1], w);
    a5[0] = r0;

    __m128 t1 = _mm_sub_ps(kVec4_1_copy2, w);
    __m128 q1 = _mm_mul_ps(t1, g_CacheContactBodyTransforms_vector_2);
    a5[1] = _mm_add_ps(q1, p1);

    __m128 t2 = _mm_sub_ps(kVec4_1_copy2, w);
    __m128 p2 = _mm_mul_ps(a7[0], w);
    __m128 q2 = _mm_mul_ps(t2, g_CacheContactBodyTransforms_vector_3);
    a7[0] = _mm_add_ps(q2, p2);

    __m128 t3 = _mm_sub_ps(kVec4_1_copy2, w);
    __m128 p3 = _mm_mul_ps(w, a7[1]);
    __m128 q3 = _mm_mul_ps(t3, g_CacheContactBodyTransforms_vector_4);
    a7[1] = _mm_add_ps(q3, p3);
}
