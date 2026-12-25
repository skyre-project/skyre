// name: hkpCapsuleShape::getSupportingVertexImpl  // src: LE_MAP (?getSupportingVertexImpl@hkpCapsuleShape@@UBEXABVhkVector4@@AAVhkpCdVertex@@@Z, matched by vtable slot 0xe of hkpCapsuleShape)
// sub_140b3b730: pick the support point of a segment (a1+0x30 / a1+0x40) along a2; lane 3 = tag (0x3f000000 | 0x10 for end).
#include <intrin.h>

extern "C" unsigned int sub_140b3b730(const __m128* a1, const __m128* a2, __m128* a3) {
    __m128 p0 = a1[3];
    __m128 p1 = a1[4];
    __m128 d = _mm_mul_ps(_mm_sub_ps(p1, p0), *a2);
    float s = _mm_cvtss_f32(_mm_shuffle_ps(d, d, 0xaa)) + (_mm_cvtss_f32(_mm_shuffle_ps(d, d, 0x55)) + _mm_cvtss_f32(d));
    if (s >= 0.0f) {
        *a3 = p1;
        unsigned int t = 0x10u | 0x3f000000u;
        ((unsigned int*)a3)[3] = t;
        return t;
    }
    *a3 = p0;
    unsigned int t = 0x3f000000u;
    ((unsigned int*)a3)[3] = t;
    return t;
}
