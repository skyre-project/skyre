// name: hkQuaternion_setMul  // src: GUESS (confidence: high) (SSE quaternion product out = a * b: cross(a,b) + a.w*b + b.w*a in xyz, w = a.w*b.w - dot3(a,b) via a 4-lane sum; the hkQuaternion::setMul shape, called from the Havok solver code at 0x140aa0a10)
// out (rcx), a (rdx), b (r8) are aligned 16-byte quaternions (x,y,z,w).
#include <xmmintrin.h>

extern "C" void sub_140aa24b0(__m128* out, const __m128* a, const __m128* b) {
    __m128 qa = *a;  // xmm5
    __m128 qb = *b;  // xmm4
    __m128 bw = _mm_shuffle_ps(qb, qb, 0xFF);
    __m128 aw = _mm_shuffle_ps(qa, qa, 0xFF);
    __m128 cross = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(qb, qb, 0xC9), _mm_shuffle_ps(qa, qa, 0xD2)),
                              _mm_mul_ps(_mm_shuffle_ps(qb, qb, 0xD2), _mm_shuffle_ps(qa, qa, 0xC9)));
    __m128 prod = _mm_mul_ps(qb, qa);
    __m128 xyz = _mm_sub_ps(cross, _mm_mul_ps(qb, _mm_shuffle_ps(aw, aw, 0)));
    xyz = _mm_add_ps(xyz, _mm_mul_ps(qa, _mm_shuffle_ps(bw, bw, 0)));
    __m128 s = _mm_add_ps(_mm_shuffle_ps(prod, prod, 0x4E), prod);
    __m128 t = _mm_add_ps(_mm_shuffle_ps(s, s, 0xB1), s);
    *out = _mm_shuffle_ps(xyz, _mm_unpackhi_ps(xyz, _mm_shuffle_ps(t, t, 0)), 0xC4);
}
