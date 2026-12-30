// name: hkRotation::set  // src: HAVOK_SDK (declared in hkRotation.h (hkQuaternionParameter); makes the 3x3 matrix of a quaternion)
// sub_140aa3f40 -- SSE quaternion (x,y,z,w) -> 3x4 rotation matrix (three 16-byte rows, written aligned).
#include <xmmintrin.h>

namespace {
// Struct_140aa3f40_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aa3f40_out {
    unsigned char _pad_0[0x10];
    unsigned char yAxis[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char zAxis[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa3f40_out) == 0x28, "Struct_140aa3f40_out layout");
}
extern "C" const __m128 DAT_1419ba8a0;  // sign-flip mask
extern "C" const __m128 DAT_1419ba8b0;  // sign-flip mask (lane 0)
extern "C" const __m128 DAT_1419ba4e0;  // (1,0,0,0)

extern "C" void sub_140aa3f40(Struct_140aa3f40_out* out, const float* quat) {
    __m128 m2 = DAT_1419ba8a0;
    __m128 q = *(const __m128*)quat;
    __m128 two = _mm_add_ps(q, q);
    __m128 a0 = _mm_shuffle_ps(q, q, 0x41);
    __m128 x4 = _mm_mul_ss(q, two);
    __m128 qh = _mm_shuffle_ps(q, q, 0xfe);
    __m128 s = _mm_shuffle_ps(two, two, 0xa5);
    __m128 t = _mm_shuffle_ps(two, two, 0x1a);
    __m128 p7 = _mm_mul_ps(qh, t);
    __m128 p6 = _mm_mul_ps(s, a0);
    __m128 one = DAT_1419ba4e0;
    p7 = _mm_xor_ps(p7, DAT_1419ba8b0);
    p7 = _mm_add_ss(p7, one);
    __m128 x3 = _mm_xor_ps(p6, m2);
    __m128 x5 = _mm_sub_ss(one, x4);
    __m128 r1 = _mm_sub_ps(p7, x3);
    __m128 p7x = _mm_xor_ps(p7, m2);
    __m128 x3b = _mm_move_ss(x3, x4);
    p7x = _mm_sub_ps(p7x, x3b);
    x5 = _mm_sub_ss(x5, p6);
    *(__m128*)out = r1;
    __m128 sh = _mm_shuffle_ps(p7x, p7x, 0xb1);
    __m128 hi = _mm_movehl_ps(r1, sh);
    hi = _mm_shuffle_ps(hi, x5, 0x8d);
    *(__m128*)out->yAxis = sh;
    *(__m128*)out->zAxis = hi;
}
