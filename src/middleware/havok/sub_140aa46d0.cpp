// name: hkQuaternion::setAxisAngle  // src: HAVOK_SDK (declared in hkQuaternion.h; (sin(angle/2) * axis, cos(angle/2)))
// sub_140aa46d0 -- quaternion from axis + angle: h = angle*0.5; out.xyzw = (sin(h) * axis.xyzw), then out.w = cos(h).
#include <xmmintrin.h>
extern "C" float crt_sinf(float x);  // 1415a98ee: sinf (static CRT)
extern "C" float crt_cosf(float x);  // 1415a98e8: cosf (static CRT)

extern "C" void sub_140aa46d0(float* out, const __m128* axis, float angle) {
    float h = angle * 0.5f;
    __m128 s = _mm_set1_ps(crt_sinf(h));
    *(__m128*)out = _mm_mul_ps(s, *axis);
    out[3] = crt_cosf(h);
}
