// name: hkpBoxShape::getAabbImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpShape; Havok's name for it; CommonLib: GetAabbImpl)
// sub_140b37190: AABB of a box (rotation columns at axes, centre at +0x30) around vector a1+0x30, expanded by margin + a1[+0x20].
#include "types/hkpBoxShape.h"
#include <intrin.h>

extern "C" void sub_140b37190(hkpBoxShape* self, const __m128* axes /* src: GUESS (high) */, float margin /* src: GUESS (high) */, __m128* aabb /* src: GUESS (high) */) {
    __m128 mask = _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff));
    __m128 sign = _mm_castsi128_ps(_mm_set1_epi32((int)0x80000000));
    __m128 r = _mm_set1_ps(margin + self->radius);
    __m128 v = (*(const __m128*)&self->halfExtents.x);
    __m128 c = axes[3];
    __m128 y = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), axes[1]), mask);
    __m128 x = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), axes[0]), mask);
    __m128 z = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xaa), axes[2]), mask);
    __m128 e = _mm_add_ps(_mm_add_ps(y, x), _mm_add_ps(z, r));
    aabb[0] = _mm_add_ps(_mm_xor_ps(e, sign), c);
    aabb[1] = _mm_add_ps(c, e);
}
