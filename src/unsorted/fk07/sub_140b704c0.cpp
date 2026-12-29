// name: CacheContactBodyTransforms  // src: GUESS (confidence: low) (copies two 32-byte pairs from args transformA/transformB into fixed globals; sole caller is a collision callback)
// sub_140b704c0: copies two 32-byte aligned vector/matrix pairs into globals 0x143265250..0x143265280
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140b704c0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b704c0_a1;

// Opaque_140b704c0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b704c0_a2;

// Opaque_140b704c0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b704c0_a3;

// Opaque_140b704c0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b704c0_a5;

extern "C" __m128 DAT_143265250;
extern "C" __m128 DAT_143265260;
extern "C" __m128 DAT_143265270;
extern "C" __m128 DAT_143265280;

extern "C" void sub_140b704c0(Opaque_140b704c0_a1* a1, Opaque_140b704c0_a2* a2, Opaque_140b704c0_a3* a3, const __m128* transformA /* src: GUESS (low) */, Opaque_140b704c0_a5* a5, const __m128* transformB /* src: GUESS (low) */) {
    g_CacheContactBodyTransforms_vector = transformA[0];
    g_CacheContactBodyTransforms_vector_2 = transformA[1];
    g_CacheContactBodyTransforms_vector_3 = transformB[0];
    g_CacheContactBodyTransforms_vector_4 = transformB[1];
}
