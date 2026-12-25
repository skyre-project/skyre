// name: NormalizeRotations  // src: GUESS (confidence: high) (what the code does, for the rotations of an array of hkQsTransform)
// Gives the rotations of an array of transforms a length of 1, four at a time (the array has room for a multiple of four).
#include "havok_simd.h"
#include "types/_hk.h"

extern "C" void sub_140ca6530(clib::hkQsTransformf* transforms, int count) {
    using namespace hksimd;
    const __m128 half = _mm_set1_ps(0.5f);
    const __m128 three = _mm_set1_ps(3.0f);
    const int numBlocks = (count + 3) / 4;
    for (int block = 0; block < numBlocks; ++block, transforms += 4) {
        __m128 x = Vec(transforms[0].rotation);
        __m128 y = Vec(transforms[1].rotation);
        __m128 z = Vec(transforms[2].rotation);
        __m128 w = Vec(transforms[3].rotation);
        _MM_TRANSPOSE4_PS(x, y, z, w);

        const __m128 lengthSquared =
            _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(y, y), _mm_mul_ps(x, x)), _mm_mul_ps(z, z)), _mm_mul_ps(w, w));
        const __m128 estimate = _mm_rsqrt_ps(lengthSquared);
        const __m128 correction = _mm_sub_ps(three, _mm_mul_ps(_mm_mul_ps(lengthSquared, estimate), estimate));
        const __m128 inverseLength = _mm_mul_ps(correction, _mm_mul_ps(estimate, half));
        x = _mm_mul_ps(x, inverseLength);
        y = _mm_mul_ps(y, inverseLength);
        z = _mm_mul_ps(z, inverseLength);
        w = _mm_mul_ps(w, inverseLength);

        _MM_TRANSPOSE4_PS(x, y, z, w);
        Vec(transforms[0].rotation) = x;
        Vec(transforms[1].rotation) = y;
        Vec(transforms[2].rotation) = z;
        Vec(transforms[3].rotation) = w;
    }
}
