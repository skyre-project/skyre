// name: PathCurve::FindParameterAtDistance  // src: GUESS (confidence: medium) (bisects the cubic segment for the point a given distance from a target; path followers step with it)
#include <math.h>
// sub_1411b5fa0: bisection search along a cubic segment (control block a1) for the parameter where the curve
// point is at distance a4 (+/- a8) from the point **a2. a5 selects the search direction. Writes the parameter to
// *a6 and the point to a7[0..2]; returns true when a point within tolerance was found.
extern "C" void PathCurve_EvaluateSegmentPoint(float* coeffs, float t, float* out);  // 1411b6510

extern "C" bool sub_1411b5fa0(float* curve /* src: GUESS (medium) */, float** targetPtr /* src: GUESS (medium) */,
                              float tIn /* src: GUESS (medium) */, float dist /* src: GUESS (medium) */,
                              char forward /* src: GUESS (medium) */, float* outT /* src: GUESS (medium) */,
                              float* outPoint /* src: GUESS (medium) */, float tol /* src: GUESS (medium) */) {
    const float FLT_MAXV = 3.402823466e+38f;

    float tc = tIn;  // src: GUESS (medium)
    tc = (tc > 0.0f) ? tc : 0.0f;  // maxss
    tc = (tc < 1.0f) ? tc : 1.0f;  // minss
    bool withinTol = tol >= dist;  // src: GUESS (medium)
    if (withinTol) {
        PathCurve_EvaluateSegmentPoint(curve, tc, outPoint);
        *outT = tc;
        return withinTol;  // src: GUESS (low)
    }

    float innerSq = (dist - tol) * (dist - tol);  // src: GUESS (medium)
    float outerSq = (dist + tol) * (dist + tol);  // src: GUESS (medium)
    float distSq = dist * dist;  // src: GUESS (medium)
    float invLen = 1.0f / sqrtf((curve[12] * curve[12] + curve[13] * curve[13]) + curve[14] * curve[14]);  // src: GUESS (medium)
    float param = (invLen * dist) * 1.5f;  // src: GUESS (medium)
    float loT;  // src: GUESS (medium)
    float hiT;  // src: GUESS (medium)
    if (forward) {
        loT = tc;
        param = param + tc;
        hiT = 1.0f;
    } else {
        hiT = tc;
        loT = 0.0f;
        tc = tc - param;
        param = tc;
    }
    if (param > hiT)
        param = hiT;
    else
        param = (param > loT) ? param : loT;

    float cur[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    PathCurve_EvaluateSegmentPoint(curve, param, cur);
    float curX = cur[0], curY = cur[1], curZ = cur[2];  // src: GUESS (medium)
    float* target = *targetPtr;  // src: GUESS (medium)
    float diffY = curY - target[1];  // src: GUESS (medium)
    float diffX = curX - target[0];  // src: GUESS (medium)
    float diffZ = curZ - target[2];  // src: GUESS (medium)
    cur[0] = 0.0f;
    cur[1] = 0.0f;
    cur[2] = 0.0f;
    float curDistSq = (diffY * diffY + diffX * diffX) + diffZ * diffZ;  // src: GUESS (medium)

    float pLo[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    float pHi[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    PathCurve_EvaluateSegmentPoint(curve, loT, pLo);
    PathCurve_EvaluateSegmentPoint(curve, hiT, pHi);
    target = *targetPtr;
    float dHiY = pHi[1] - target[1];  // src: GUESS (medium)
    float dLoY = pLo[1] - target[1];  // src: GUESS (medium)
    float dLoX = pLo[0] - target[0];  // src: GUESS (medium)
    float dHiX = pHi[0] - target[0];  // src: GUESS (medium)
    float dLoZ = pLo[2] - target[2];  // src: GUESS (medium)
    float dHiZ = pHi[2] - target[2];  // src: GUESS (medium)
    float distHiSq = (dHiY * dHiY + dHiX * dHiX) + dHiZ * dHiZ;  // src: GUESS (medium)
    float distLoSq = (dLoY * dLoY + dLoX * dLoX) + dLoZ * dLoZ;  // src: GUESS (medium)
    float scale = ((distHiSq - distSq) * (distLoSq - distSq) >= 0.0f) ? 0.01f : 0.1f;  // src: GUESS (low)

    float eps = (invLen * tol) * scale;  // src: GUESS (low)
    eps = (eps > 0.0001f) ? eps : 0.0001f;
    eps = (eps < 0.1f) ? eps : 0.1f;

    for (;;) {
        bool raiseLo;  // src: GUESS (low)
        if (curDistSq < innerSq && forward) {
            raiseLo = true;
        } else if (curDistSq > outerSq) {
            raiseLo = !forward;
        } else {
            if (curDistSq >= innerSq || forward) {
                // found: within the tolerance band
                *outT = param;
                outPoint[0] = curX;
                outPoint[1] = curY;
                outPoint[2] = curZ;
                return true;
            }
            raiseLo = false;
        }

        bool stop = false;  // src: GUESS (medium)
        if (raiseLo) {
            float lim = 1.0f - eps;  // src: GUESS (low)
            if (param < lim)
                loT = param;
            else
                stop = true;
        } else {
            if (param > eps)
                hiT = param;
            else
                stop = true;
        }
        if (stop)
            break;

        float mid = (hiT + loT) * 0.5f;  // src: GUESS (medium)
        if (mid == param) {
            *outT = param;
            outPoint[0] = curX;
            outPoint[1] = curY;
            outPoint[2] = curZ;
            return true;
        }
        float zScale = curve[15];  // src: GUESS (low)
        curX = ((mid * curve[0] + curve[3]) * mid + curve[6]) * mid;
        curY = ((mid * curve[1] + curve[4]) * mid + curve[7]) * mid;
        curZ = ((mid * curve[2] + curve[5]) * mid + curve[8]) * mid;
        if (zScale != FLT_MAXV)
            curZ = ((curY * curve[13] + curX * curve[12]) * curve[14]) * zScale;
        curX += curve[9];
        curY += curve[10];
        curZ += curve[11];
        param = mid;
        target = *targetPtr;
        float newDiffY = curY - target[1];  // src: GUESS (medium)
        float newDiffX = curX - target[0];  // src: GUESS (medium)
        float newDiffZ = curZ - target[2];  // src: GUESS (medium)
        curDistSq = (newDiffY * newDiffY + newDiffX * newDiffX) + newDiffZ * newDiffZ;
    }

    if (forward) {
        *outT = 1.0f;
        outPoint[0] = curve[12] + curve[9];
        outPoint[1] = curve[10] + curve[13];
        outPoint[2] = curve[11] + curve[14];
    } else {
        *outT = 0.0f;
        outPoint[0] = curve[9];
        outPoint[1] = curve[10];
        outPoint[2] = curve[11];
    }
    return false;
}
