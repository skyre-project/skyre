// name: hkQuaternionf::mul  // src: HAVOK_SDK (hkQuaternion.h, name only: self = self * q, as its caller's declaration says)
// sub_140b26400: self = self * q (Hamilton product of two quaternions, w the real part):
// xyz = q.zxy * self.yzx - q.yzx * self.zxy + q * self.w + self * q.w, w = q.w * self.w - dot3(q, self).
#include <xmmintrin.h>
#include "havok_simd.h"

extern "C" void sub_140b26400(__m128* self /* src: GUESS (high) */, const __m128* q /* src: GUESS (high) */) {
    using namespace hksimd;
    const __m128 a = *self;
    const __m128 b = *q;
    const __m128 cross = _mm_sub_ps(_mm_mul_ps(Zxy(b), Yzx(a)), _mm_mul_ps(Yzx(b), Zxy(a)));
    const __m128 products = _mm_mul_ps(b, a);
    const __m128 vector = _mm_add_ps(_mm_add_ps(cross, _mm_mul_ps(b, Splat<3>(a))), _mm_mul_ps(a, Splat<3>(b)));
    const __m128 real = _mm_sub_ps(products, _mm_set1_ps(Z(products) + (Y(products) + X(products))));
    *self = WithW(vector, real);
}
