// name: hkVectorN::length  // src: HAVOK_SDK (declared in hkVectorN.h; the root of lengthSquared)
// locals: src: GUESS (confidence: medium) (named from their use)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <intrin.h>
// sqrt of the vector returned by sub_140c462f0, broadcast lane 0 into *a2, return a2.
#include <xmmintrin.h>
extern "C" __m128* SimdArray_LengthSquared(void* vecSpan, __m128* out);  // 140c462f0
struct Opaque_140c46360_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128* sub_140c46360(Opaque_140c46360_a1* self, __m128* outVec /* src: GUESS (medium) */) {
    __m128 lengthSquared;
    __m128 lengthVec = _mm_sqrt_ps(*SimdArray_LengthSquared(self, &lengthSquared));
    *outVec = _mm_shuffle_ps(lengthVec, lengthVec, 0);
    return outVec;
}
