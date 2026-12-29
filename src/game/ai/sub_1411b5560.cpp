// name: PathCurve::GetSegmentLength  // src: GUESS (confidence: medium) (sums chord lengths over n+1 sampled cubic points between t0 and t1; callers are path-curve functions)
// sub_1411b5560 -- length of a path curve segment record (cubic coefficients per axis at +0..+0x20, offset
//   +0x24..+0x2c, optional "twist" terms +0x30..+0x3c) between parameters t0 and t1: the sum of the straight
//   distances between n+1 points, point i at s = clamp(t0 + i * (t1 - t0) * (1/n), 0, 1) (the same evaluation as
//   sub_1411b6510, which supplies the first point at the unclamped t0). Returns 0 for n == 0.
#include <intrin.h>
#include <xmmintrin.h>

// Opaque_1411b5560_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b5560_self;

extern "C" void PathCurve_EvaluateSegmentPoint(void* self, float t, void* out);  // 1411b6510

namespace {
const float kFltMax = 3.4028234663852886e+38f;  // 0x1417ed6a8
const float kOne = 1.0f;  // 0x141b5be28

inline float fmax_(float a /* src: GUESS (low) */, float b /* src: GUESS (low) */) { return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b))); }
inline float fmin_(float a /* src: GUESS (low) */, float b /* src: GUESS (low) */) { return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b))); }
inline float fsqrt_(float a /* src: GUESS (low) */) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(a))); }

inline void point(const float* c /* src: GUESS (medium) */, float s /* src: GUESS (medium) */, float* p /* src: GUESS (medium) */) {
    float x = ((c[0] * s + c[3]) * s + c[6]) * s;  // src: GUESS (medium)
    float y = ((c[1] * s + c[4]) * s + c[7]) * s;  // src: GUESS (medium)
    float z = ((c[2] * s + c[5]) * s + c[8]) * s;  // src: GUESS (medium)
    float k = c[15];  // src: GUESS (low)
    if (k > kFltMax || k < kFltMax)
        z = (((y * c[13]) + (x * c[12])) * c[14]) * k;
    p[0] = x + c[9];
    p[1] = y + c[10];
    p[2] = z + c[11];
}
}

extern "C" float sub_1411b5560(Opaque_1411b5560_self* self, float startParam /* src: GUESS (medium) */, float endParam /* src: GUESS (medium) */, int n) {
    float prev[3];  // src: GUESS (high) previous point, seeded by sub_1411b6510
    prev[0] = 0.0f;
    prev[1] = 0.0f;
    prev[2] = 0.0f;
    PathCurve_EvaluateSegmentPoint(self, startParam, prev);

    unsigned cnt = n;  // src: GUESS (high) segment count
    float len = 0.0f;  // src: GUESS (high) accumulated length
    if (cnt == 0)
        return len;

    const float* c = (const float*)self;  // src: GUESS (medium) curve coefficients
    float span = endParam - startParam;  // src: GUESS (high) parameter range
    float inv = kOne / (float)(long long)(unsigned long long)cnt;  // src: GUESS (medium) 1/n
    for (unsigned i = 1; i <= cnt; ++i) {  // src: GUESS (high) step index
        float s = (float)(long long)(unsigned long long)i * span;  // src: GUESS (medium) scaled step
        s = s * inv + startParam;
        s = fmin_(fmax_(s, 0.0f), kOne);
        float p[3];  // src: GUESS (medium) current point
        point(c, s, p);
        float dx = p[0] - prev[0];  // src: GUESS (high) per-axis delta
        float dy = p[1] - prev[1];  // src: GUESS (high) per-axis delta
        float dz = p[2] - prev[2];  // src: GUESS (high) per-axis delta
        len += fsqrt_((dy * dy + dx * dx) + dz * dz);
        prev[0] = p[0];
        prev[1] = p[1];
        prev[2] = p[2];
    }
    return len;
}
