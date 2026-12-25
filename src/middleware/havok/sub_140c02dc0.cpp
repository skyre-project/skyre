// name: hkSweptTransformUtil::freezeMotionState  // src: HAVOK_SDK (declared in hkSweptTransformUtil.h (time, motionState); moves the swept transform to the time and stops it there)
// sub_140c02dc0 -- Havok swept-transform: advance the motion's swept transform to `time`
// (clamped to t0): interpolate rotation0->rotation1 (approx-normalised half-way quat,
// two-segment lerp, exact renormalise) and the centre of mass, collapse the sweep to
// that instant (invDeltaTime = 0), rebuild the rotation matrix (sub_140aa3f40) and the
// translation = com - R * comLocal.
#include <xmmintrin.h>
extern "C" void hkRotation_set(void*, void*);  // 140aa3f40: (swept, &swept->q1): rdx still holds s+0x70 at the call

namespace {
struct Swept {
    __m128 rot[3];                      // +0x00 rotation matrix columns
    __m128 trans;                       // +0x30
    __m128 com0;                        // +0x40 (w = t0)
    __m128 com1;                        // +0x50 (w = invDeltaTime)
    __m128 q0;                          // +0x60
    __m128 q1;                          // +0x70
    __m128 comLocal;                    // +0x80
};
__forceinline __m128 dot4(__m128 v) {
    __m128 sq = _mm_mul_ps(v, v);
    __m128 a = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4e), sq);
    return _mm_add_ps(_mm_shuffle_ps(a, a, 0xb1), a);
}
}

extern "C" void sub_140c02dc0(float time, Swept* s) {
    float t0 = s->com0.m128_f32[3];
    float t = time;
    if (!(t > t0)) t = t0;  // comiss/ja: unordered (NaN) takes t0
    __m128 q0 = _mm_load_ps((float*)&s->q0);
    __m128 q1 = _mm_load_ps((float*)&s->q1);
    float d = (t - t0) * s->com1.m128_f32[3];
    s->q1 = _mm_add_ps(q0, q1);
    float len2;
    _mm_store_ss(&len2, dot4(s->q1));
    float y = 0.75f - len2 * 0.125f;
    float scale = (1.5f - len2 * 0.5f * y * y) * y;
    __m128 mid = _mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(scale), _mm_set_ss(scale), 0), s->q1);
    s->q1 = mid;
    float f2 = d * 2.0f;
    const __m128 one = _mm_set1_ps(1.0f);
    __m128 r;
    if (!(d >= 0.5f)) {  // comiss/jnc: unordered falls into this arm
        __m128 f = _mm_shuffle_ps(_mm_set_ss(f2), _mm_set_ss(f2), 0);
        r = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, f), q0), _mm_mul_ps(mid, f));
    } else {
        float g = f2 - 1.0f;
        __m128 f = _mm_shuffle_ps(_mm_set_ss(g), _mm_set_ss(g), 0);
        r = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, f), mid), _mm_mul_ps(q1, f));
    }
    s->q1 = r;
    __m128 l2 = dot4(r);
    l2 = _mm_shuffle_ps(l2, l2, 0);
    __m128 rs = _mm_rsqrt_ss(l2);
    __m128 zero = _mm_cmpeq_ss(l2, _mm_setzero_ps());
    __m128 inv = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), rs),
                            _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(l2, rs), rs)));
    inv = _mm_andnot_ps(zero, inv);
    __m128 nq = _mm_mul_ps(_mm_shuffle_ps(inv, inv, 0), r);
    s->q1 = nq;
    __m128 dv = _mm_shuffle_ps(_mm_set_ss(d), _mm_set_ss(d), 0);
    s->q0 = nq;
    __m128 com = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, dv), s->com0), _mm_mul_ps(s->com1, dv));
    s->com1 = com;
    s->com0 = com;
    s->com0.m128_f32[3] = t;
    s->com1.m128_f32[3] = 0.0f;
    hkRotation_set(s, &s->q1);
    __m128 cl = s->comLocal;
    __m128 rv = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(cl, cl, 0x55), s->rot[1]),
                                      _mm_mul_ps(_mm_shuffle_ps(cl, cl, 0x00), s->rot[0])),
                           _mm_mul_ps(_mm_shuffle_ps(cl, cl, 0xaa), s->rot[2]));
    s->trans = _mm_sub_ps(s->com1, rv);
}
