// name: PathCurve::FindClosestPoint  // src: GUESS (confidence: medium) (walks segments, keeps min-distance hit)
// sub_1411daaf0 -- walk a path curve segment (record layout as sub_1411b5560) in `steps` (default 1, max 1000)
//   equal parameter steps starting at the step containing t0, and ask the callback for the closest point of every
//   sub-segment (prev -> cur) to the query it carries in `ctx`. The best (smallest distance) hit wins:
//   *outT receives the parameter on the curve (-1 when none), outPt (3 floats) the closest point (the curve's
//   offset +0x24..+0x2c when none) and *outDist the distance (FLT_MAX when none). Returns outDist.
#include <xmmintrin.h>
#include "skd_ints.h"

// Opaque_1411daaf0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411daaf0_ctx;

// Opaque_1411daaf0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411daaf0_self;

extern "C" void PathCurve_EvaluateSegmentPoint(void* self, float t, void* out);  // 1411b6510

namespace {
const float kFltMax = 3.4028234663852886e+38f;  // 0x1417ed6a8
const float kOne = 1.0f;  // 0x141b5be28
const float kNone = -1.0f;  // 0x1417e2820

typedef unsigned char (*SegCb)(void* ctx, float* p0, float* p1, float* closest, float* dist, float* t);

inline float fmax_(float a, float b) { return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b))); }
inline float fmin_(float a, float b) { return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b))); }

inline void point(const float* c, float s, float* p) {
    float x = ((c[0] * s + c[3]) * s + c[6]) * s;
    float y = ((c[1] * s + c[4]) * s + c[7]) * s;
    float z = ((c[2] * s + c[5]) * s + c[8]) * s;
    float k = c[15];
    if (k > kFltMax || k < kFltMax)
        z = (((y * c[13]) + (x * c[12])) * c[14]) * k;
    p[0] = x + c[9];
    p[1] = y + c[10];
    p[2] = z + c[11];
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float* sub_1411daaf0(Opaque_1411daaf0_self* self /* src: GUESS (medium) */, SegCb cb, Opaque_1411daaf0_ctx* ctx, float startParam /* src: GUESS (medium) */, int steps, float* outT, float* outPt, float* outDist) {
    const float* c = (const float*)self;
    unsigned n = steps ? (unsigned)steps : 1u;
    if (n > 0x3e8)
        n = 0x3e8;

    float bx = c[9];
    float by = c[10];
    float bz = c[11];
    float best = kFltMax;
    float resT = kNone;

    float dt = kOne / (float)(long long)(unsigned long long)n;
    unsigned firstStep = (unsigned)(long long)((float)(long long)(unsigned long long)n * startParam);

    float prev[3];
    prev[0] = 0.0f;
    prev[1] = 0.0f;
    prev[2] = 0.0f;
    PathCurve_EvaluateSegmentPoint(self, startParam, prev);

    float s = ((float)(long long)(unsigned long long)firstStep + kOne) * dt;
    float dS = s - startParam;
    float prevS = startParam;

    if (firstStep < n) {
        u64 cnt = n - firstStep;
        do {
            float p[3];
            point(c, s, p);
            float closest[3];
            closest[0] = prev[0];
            closest[1] = prev[1];
            closest[2] = prev[2];
            float dist = 0.0f;
            float tt = 0.0f;
            unsigned char ok = cb(ctx, prev, p, closest, &dist, &tt);
            if (ok && !(dist >= best)) {
                best = dist;
                bx = closest[0];
                by = closest[1];
                bz = closest[2];
                resT = tt * dS + prevS;
            }
            prev[0] = p[0];
            prev[1] = p[1];
            prev[2] = p[2];
            prevS = s;
            dS = dt;
            s = fmin_(fmax_(s + dt, 0.0f), kOne);
            --cnt;
        } while (cnt);
    }

    *outT = resT;
    outPt[0] = bx;
    outPt[1] = by;
    outPt[2] = bz;
    *outDist = best;
    return outDist;
}
