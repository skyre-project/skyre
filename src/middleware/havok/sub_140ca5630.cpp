// name: MultiplyFloatArrays  // src: GUESS (confidence: medium) (element-wise product: whole groups of sixteen through SIMDVectorArrayMultiply, the rest here)
// Multiplies two arrays element by element. All three are aligned, and the last group of four may reach past the count.
#include <intrin.h>

extern "C" void sub_140ca56e0(float* product, const float* a, const float* b, int vectorCount);  // SIMDVectorArrayMultiply

extern "C" void sub_140ca5630(float* product, const float* a, const float* b, int count) {
    const int kFloatsPerVector = 4;
    const int kFloatsPerGroup = 16;
    const int grouped = count & ~(kFloatsPerGroup - 1);
    sub_140ca56e0(product, a, b, grouped >> 2);
    for (int i = grouped; i < count; i += kFloatsPerVector)
        _mm_store_ps(product + i, _mm_mul_ps(_mm_load_ps(b + i), _mm_load_ps(a + i)));
}
