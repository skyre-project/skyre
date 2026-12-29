// name: LerpVectorPairs  // src: GUESS (confidence: low) (SIMD lerp of two __m128 pairs using a weight at bodyBase+0x30; class owner unclear)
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

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140b70500(const char* bodyBase /* src: GUESS (low) */, Opaque_140b70500_a2* a2, Opaque_140b70500_a3* a3, Opaque_140b70500_a4* a4, __m128* firstPair /* src: GUESS (low) */, Opaque_140b70500_a6* a6, __m128* secondPair /* src: GUESS (low) */) {
    __m128 w = _mm_load_ss((const float*)(bodyBase + 0x30));
    w = _mm_shuffle_ps(w, w, 0);

    __m128 invWeightA = _mm_sub_ps(kVec4_1_copy2, w);
    __m128 scaledA = _mm_mul_ps(firstPair[0], w);
    __m128 cachedA = _mm_mul_ps(invWeightA, g_CacheContactBodyTransforms_vector);
    __m128 mixedA = _mm_add_ps(cachedA, scaledA);
    __m128 scaledB = _mm_mul_ps(firstPair[1], w);
    firstPair[0] = mixedA;

    __m128 invWeightB = _mm_sub_ps(kVec4_1_copy2, w);
    __m128 cachedB = _mm_mul_ps(invWeightB, g_CacheContactBodyTransforms_vector_2);
    firstPair[1] = _mm_add_ps(cachedB, scaledB);

    __m128 invWeightC = _mm_sub_ps(kVec4_1_copy2, w);
    __m128 scaledC = _mm_mul_ps(secondPair[0], w);
    __m128 cachedC = _mm_mul_ps(invWeightC, g_CacheContactBodyTransforms_vector_3);
    secondPair[0] = _mm_add_ps(cachedC, scaledC);

    __m128 invWeightD = _mm_sub_ps(kVec4_1_copy2, w);
    __m128 scaledD = _mm_mul_ps(w, secondPair[1]);
    __m128 cachedD = _mm_mul_ps(invWeightD, g_CacheContactBodyTransforms_vector_4);
    secondPair[1] = _mm_add_ps(cachedD, scaledD);
}
