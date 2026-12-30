// name: hkTransform::setMul  // src: HAVOK_SDK (declared in hkTransform.h; multiplies two transforms (three columns and the translation))
#include <xmmintrin.h>
// 4x4 matrix (rows transform[0..3]) * 3x3 rotation rows rotation[0..2], result rows dst[0..3]; dst[3] += rotation[3] translation
extern "C" void sub_140aa43a0(__m128* dst /* src: GUESS (medium) */, const __m128* rotation /* src: GUESS (high) */, const __m128* transform /* src: GUESS (high) */) {
    __m128 r0 = rotation[0], r1 = rotation[1], r2 = rotation[2];
    for (long long i = 3; i >= 0; --i) {
        __m128 v = transform[i];
        __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), r1);
        __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), r0);
        __m128 z = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), r2);
        dst[i] = _mm_add_ps(_mm_add_ps(y, x), z);
    }
    dst[3] = _mm_add_ps(rotation[3], dst[3]);
}
