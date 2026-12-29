// name: BSPathingSpline::FindPointOnSpline<SqrLengthFromVerticalSegmentFunctor>  // src: LE_MAP (??$FindPointOnSpline@VSqrLengthFromVerticalSegmentFunctor@@@BSPathingSpline@@QAE_NAAVSqrLengthFromVerticalSegmentFunctor@@MM_NAAMAAVNiPoint3@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411db660 -- MovementAgentPathFollowerStandard: intersect one path curve segment (a1, record layout as
//   sub_1411b5560) with a capsule/cylinder a2 inflated by radius `inner` (a4, tolerance a8 in the `outer` role):
//   a2 = {top x,y,zmax, bottom x,y,zmin}; the squared distance of a curve point to the capsule axis segment is
//   the (y)^2+(x)^2 distance to the top/bottom centre plus the squared overshoot in z.
//   a3 = start parameter (clamped to [0,1]); a5 selects the search direction (1: from a3 up to 1.0, 0: from 0 down
//   to a3); the bracket is bisected until the curve crosses the shell (a4-a8)^2 .. (a4+a8)^2 or the interval
//   collapses. On a hit *a6 (outT) / a7 (point, 3 floats) are filled and 1 is returned; with no crossing the end
//   point of the segment (a5: parameter 1.0, point = offsets + vector at +0x30; else parameter 0, +0x24) is
//   returned and the result is 0. When a8 >= a4 the point at a3 is returned directly (result 1).
#include <xmmintrin.h>

extern "C" void PathCurve_EvaluateSegmentPoint(char* self, float t, float* out);  // 1411b6510

namespace {
const float kFltMax = 3.4028234663852886e+38f;  // 0x1417ed6a8
const float kOne = 1.0f;  // 0x141b5be28
const float kHalf = 0.5f;  // 0x141b5be14
const float kK15 = 1.5f;  // 0x141abb850
const float kTolA = 0.10000000149011612f;  // 0x141abb854 / 0x141abb860
const float kTolB = 0.009999999776482582f;  // 0x141abb858
const float kTolMin = 9.999999747378752e-05f;  // 0x141abb85c

inline float fmax_(float a, float b) { return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b))); }
inline float fmin_(float a, float b) { return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b))); }
inline float fsqrt_(float a) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(a))); }

// Squared distance of (x,y,z) to the capsule record `a2`.
inline float dist2(const float* a2, float x, float y, float z) {
    if (z >= a2[5]) {
        float t = (y - a2[1]) * (y - a2[1]);
        float dx = x - a2[0];
        t = t + dx * dx;
        if (z > a2[2]) {
            float dz = z - a2[2];
            t = t + dz * dz;
        }
        return t;
    }
    float dz = z - a2[5];
    float t = (y - a2[4]) * (y - a2[4]);
    float dx = x - a2[3];
    t = t + dx * dx;
    return t + dz * dz;
}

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
extern "C" unsigned char sub_1411db660(float* curve /* src: GUESS (medium) */,
                                       float* capsule /* src: GUESS (medium) */,
                                       float startParam /* src: GUESS (medium) */,
                                       float radius /* src: GUESS (medium) */,
                                       char forward /* src: GUESS (high) */,
                                       float* outT /* src: GUESS (high) */,
                                       float* outPoint /* src: GUESS (high) */,
                                       float tolerance /* src: GUESS (medium) */) {
    float startT = fmin_(fmax_(startParam, 0.0f), kOne);  // src: GUESS (medium)
    unsigned char hit = (tolerance >= radius);  // src: GUESS (medium)
    if (hit) {
        PathCurve_EvaluateSegmentPoint((char*)curve, startT, outPoint);
        *outT = startT;
        return hit;  // src: GUESS (low)
    }

    float R2 = radius * radius;  // src: GUESS (medium)
    float innerRadiusSq = (radius - tolerance) * (radius - tolerance);  // src: GUESS (medium)
    float outerRadiusSq = (radius + tolerance) * (radius + tolerance);  // src: GUESS (medium)
    float d = kOne / fsqrt_((curve[12] * curve[12] + curve[13] * curve[13]) + curve[14] * curve[14]);  // src: GUESS (low)
    float t = d * radius;  // src: GUESS (low)
    float lo, hi;
    if (forward) {
        t = t * kK15 + startT;
        lo = startT;
        hi = kOne;
    } else {
        float tmp = t * kK15;
        lo = 0.0f;
        hi = startT;
        t = startT - tmp;
    }
    t = t > hi ? hi : fmax_(t, lo);

    float p[3];
    p[0] = 0.0f;
    p[1] = 0.0f;
    p[2] = 0.0f;
    PathCurve_EvaluateSegmentPoint((char*)curve, t, p);
    float px = p[0], py = p[1], pz = p[2];
    float d2Cur = dist2(capsule, px, py, pz);  // src: GUESS (medium)

    float pl[3];
    pl[0] = 0.0f;
    pl[1] = 0.0f;
    pl[2] = 0.0f;
    PathCurve_EvaluateSegmentPoint((char*)curve, lo, pl);
    float ph[3];
    ph[0] = 0.0f;
    ph[1] = 0.0f;
    ph[2] = 0.0f;
    PathCurve_EvaluateSegmentPoint((char*)curve, hi, ph);
    float dLo = dist2(capsule, pl[0], pl[1], pl[2]);  // src: GUESS (medium)
    float dHi = dist2(capsule, ph[0], ph[1], ph[2]);  // src: GUESS (medium)

    float tolSel = (((dHi - R2) * (dLo - R2)) >= 0.0f) ? kTolB : kTolA;
    float tolScaled = (d * tolerance) * tolSel;  // src: GUESS (low)
    float tol = kTolA;
    if (!(tolScaled > kTolA))
        tol = fmax_(kTolMin, tolScaled);

    bool stop = false;
    float lower = lo;  // src: GUESS (low)
    bool hitFlag = false;  // src: GUESS (low)
    for (;;) {
        bool below = !(d2Cur >= innerRadiusSq);  // COMISS/JNC: unordered counts as "below"
        bool toLabel34 = false;
        bool found = false;
        if (below && forward) {
            toLabel34 = true;
        } else if (!(d2Cur > outerRadiusSq)) {  // JBE: <= or unordered
            if (!below || forward)
                found = true;
        } else if (!forward) {
            toLabel34 = true;
        }
        if (found) {
            hit = 1;
            goto report;
        }
        if (toLabel34) {
            hitFlag = false;
            bool c = !(t >= (kOne - tol));
            if (c)
                lower = t;
            else
                stop = true;
            if (c)
                hitFlag = hit != 0;
        } else {
            if (t > tol)
                hi = t;
            else
                stop = true;
            hitFlag = false;
            if (!(tol >= t))
                hitFlag = hit != 0;
        }
        hit = hitFlag;
        if (stop)
            break;
        float mid = (hi + lower) * kHalf;
        if (!(mid < t || mid > t)) {
            hit = 1;
            goto report;
        }
        t = mid;
        point(curve, mid, p);
        px = p[0];
        py = p[1];
        pz = p[2];
        d2Cur = dist2(capsule, px, py, pz);
    }

    if (hitFlag) {
    report:
        *outT = t;
        outPoint[0] = px;
        outPoint[1] = py;
        outPoint[2] = pz;
        return hit;  // src: GUESS (low)
    }
    if (forward) {
        *(unsigned*)outT = 0x3f800000;
        outPoint[0] = curve[12] + curve[9];
        outPoint[1] = curve[10] + curve[13];
        outPoint[2] = curve[11] + curve[14];
    } else {
        *(unsigned*)outT = 0;
        outPoint[0] = curve[9];
        outPoint[1] = curve[10];
        outPoint[2] = curve[11];
    }
    return hit;  // src: GUESS (low)
}
