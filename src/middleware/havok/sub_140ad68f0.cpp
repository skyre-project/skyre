// name: hkbFootIkDriver::fitPlaneToPoints  // src: GUESS (confidence: medium) (least squares plane through n points: sums of products about the centroid; returns whether it worked)
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void hkbFootIkDriver_calcCentroid(void* character, const __m128* samples, int sampleCount, __m128* average);  // 140ad6ba0
extern "C" char DAT_141b5be28[];
extern "C" char DAT_141b5c730[];
extern "C" char DAT_141b5be60[];
extern "C" char DAT_141b5be14[];
extern "C" char DAT_141829450[];

namespace {
inline float sum3(__m128 v) {
    float xy = _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(v, v, 0x55), v));
    float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xaa));
    return z + xy;
}
}

// least-squares fit of points a2[0..a3) against axes a4 / a5 about a centroid; unit vector to a6
struct Opaque_140ad68f0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140ad68f0(Opaque_140ad68f0_a1* character /* src: GUESS (medium) */, const __m128* samples /* src: GUESS (medium) */, int sampleCount /* src: GUESS (medium) */, const __m128* axisU /* src: GUESS (medium) */, const __m128* axisV /* src: GUESS (medium) */, __m128* normalOut /* src: GUESS (medium) */) {
    float sxx = 0.0f, sxy = 0.0f, sy = 0.0f, sx = 0.0f, sx2 = 0.0f;
    s64 n = sampleCount;
    float fn = sampleCount;
    __m128 c;
    hkbFootIkDriver_calcCentroid(character, samples, sampleCount, &c);
    for (s64 i = n; i > 0; --i) {
        __m128 d = _mm_sub_ps(*samples++, c);
        __m128 t1 = _mm_mul_ps(*axisU, d);
        __m128 t2 = _mm_mul_ps(*axisV, d);
        float x = sum3(t1);
        float y = sum3(t2);
        sx = sx + x;
        sy = sy + y;
        sx2 = sx2 + x;
        sxy = sxy + y * x;
        sxx = sxx + x * x;
    }
    float det = fn * sxx - sx2 * sx;
    if (!(det < 0.0f || det > 0.0f))
        return 0;
    float inv = *(const float*)kFloat_1_copy10 / det;
    __m128 p = _mm_set_ss(inv * sx2);
    __m128 q = _mm_set_ss(inv * sx);
    float t0 = inv * sxx;
    p = _mm_xor_ps(p, *(const __m128*)kMask_AllS_copy3);
    float A = _mm_cvtss_f32(p) * sxy + t0 * sy;
    float t3 = inv * fn;
    q = _mm_xor_ps(q, *(const __m128*)kMask_AllS_copy3);
    float B = _mm_cvtss_f32(q) * sy + t3 * sxy + A;
    __m128 scaledV = _mm_mul_ps(_mm_set1_ps(A), *axisV);
    __m128 v = _mm_sub_ps(_mm_add_ps(_mm_mul_ps(_mm_set1_ps(B), *axisV), *axisU), scaledV);
    __m128 sq = _mm_mul_ps(v, v);
    __m128 sum = _mm_set1_ps(sum3(sq));
    __m128 r = _mm_rsqrt_ss(sum);
    __m128 isz = _mm_cmpeq_ss(sum, _mm_setzero_ps());
    __m128 t = _mm_mul_ss(sum, r);
    t = _mm_mul_ss(t, r);
    __m128 e = _mm_sub_ss(_mm_set_ss(*(const float*)kFloat_3_copy2), t);
    __m128 h = _mm_mul_ss(_mm_set_ss(*(const float*)kFloat_0p5_copy3), r);
    h = _mm_mul_ss(h, e);
    __m128 f = _mm_andnot_ps(isz, h);
    f = _mm_shuffle_ps(f, f, 0x00);
    __m128 res = _mm_mul_ps(f, v);
    *normalOut = res;
    float dot = sum3(_mm_mul_ps(res, *axisU));
    if (!(dot >= 0.0f))
        *normalOut = _mm_mul_ps(*(const __m128*)kVec4_Neg1, res);
    return 1;
}
