// name: hkArray<hkVector4>::operator==  // src: GUESS (confidence: medium) (element-wise comparison of two vector arrays; bhkMultiSphereShape::IsEqual compares its spheres with it)
// sub_141094960: do two arrays hold the same vectors? Every component may differ by 0.001.
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" const __m128 DAT_1417f3db0;  // all bits but the sign, four times
extern "C" const __m128 DAT_1417f4250;  // 0.001, four times

namespace {
// The part of an hkArray this function reads; src: SHAPE (the Havok array: data, size, capacity)
struct Struct_141094960_array {
    const __m128* data;                 // 00
    int size;                           // 08
    int _pad_0C;                        // 0C
};
static_assert(sizeof(Struct_141094960_array) == 0x10, "Struct_141094960_array layout");

__forceinline bool NearlyEqual(const __m128* left, const __m128* right) {
    const __m128 difference = _mm_and_ps(_mm_sub_ps(_mm_loadu_ps((const float*)left), *right), kMask_AllA_copy2);
    return _mm_movemask_ps(_mm_cmple_ps(difference, kVec4_0p001)) == 0xF;
}
}

extern "C" bool sub_141094960(const Struct_141094960_array* left /* src: GUESS (high) */, const Struct_141094960_array* right /* src: GUESS (high) */) {
    const int size = left->size;
    if (size != right->size)
        return false;
    for (long long i = 0; i < size; ++i) {
        if (!NearlyEqual(left->data + i, right->data + i))
            return false;
    }
    return true;
}
