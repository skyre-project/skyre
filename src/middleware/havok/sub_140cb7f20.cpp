// name: hkaNURBS::ProjectPoint  // src: GUESS (confidence: medium) (the curve parameter nearest to a point: samples the curve, then Newton steps)
// sub_140cb7f20: B-spline closest-point parameter search (uniform sample + Newton-Raphson)
#include <math.h>
#include <stdint.h>

extern "C" char* hkaNURBS_ControlPoint_ctor(char* a, float b, float c, float d, float e);  // 140cb1e40
extern "C" void* hkaNURBS_ControlPoint_subtract(void* a1, void* a2);  // 140cb1ee0
extern "C" float sub_140cb20a0(char* a);
extern "C" float hkaNURBS_ControlPoint_length(char* a);  // 140cb20b0
extern "C" float hkaNURBS_ControlPoint_Dist(void* a1, float* a2);  // 140cb2350
extern "C" float hkaNURBS_ControlPoint_Dot(char* a, char* b);  // 140cb2380
extern "C" float hkaNURBS_ControlPoint_Cos(void* a1, void* a2);  // 140cb2440
extern "C" float* hkaNURBS_CurvePoint_b3070(float* a1, unsigned int a2, int a3, void* a4, char** a5, float a6);  // 140cb3070
extern "C" __int64 hkaNURBS_CurveDerivs(int a1, int a2, __int64* a3, __int64* a4, float a5, int a6, char* a7);  // 140cb7b90

namespace {
struct Vec4 {
    float v[4];
    Vec4() {
        hkaNURBS_ControlPoint_ctor((char*)this, 0.0f, 0.0f, 0.0f, 0.0f);
    }
};
}  // namespace

extern "C" float sub_140cb7f20(
    int a1,
    int a2,
    __int64* a3,
    __int64* a4,
    float* a5,
    int a6,
    int a7,
    float a8,
    float a9) {
    float* knots = (float*)*a3;
    int endIdx = a1 + 1 + a2;
    unsigned int maxBits = 0x7F7FFFEE;
    float bestDist = *(float*)&maxBits;
    float tMin = *knots;
    float bestT = tMin;

    if (a6 >= 0) {
        float invSteps = 1.0f / (float)a6;
        float span = knots[endIdx] - tMin;
        for (int i = 0; i <= a6; ++i) {
            float pt[4];
            float t = ((float)i * invSteps) * span + tMin;
            hkaNURBS_CurvePoint_b3070(pt, a1, a2, a3, (char**)a4, t);
            float d = hkaNURBS_ControlPoint_Dist(pt, a5);
            if (d < bestDist) {
                bestDist = d;
                bestT = t;
            }
        }
        knots = (float*)*a3;
    }

    for (int iter = 0; iter < a7; ++iter) {
        Vec4 derivs[3];
        hkaNURBS_CurveDerivs(a1, a2, a3, a4, bestT, 2, (char*)derivs);
        hkaNURBS_ControlPoint_subtract(&derivs[0], a5);
        bool cond1 = a8 >= hkaNURBS_ControlPoint_length((char*)&derivs[0]);
        bool cond2 = a9 >= hkaNURBS_ControlPoint_Cos(&derivs[1], &derivs[0]);
        if (cond1 && cond2)
            break;

        float prevT = bestT;
        float num = hkaNURBS_ControlPoint_Dot((char*)&derivs[1], (char*)&derivs[0]);
        float den1 = hkaNURBS_ControlPoint_Dot((char*)&derivs[2], (char*)&derivs[0]);
        float den2 = sub_140cb20a0((char*)&derivs[1]);
        bestT = bestT - (num / (den1 + den2));

        if (bestT <= tMin)
            bestT = tMin;
        float tMax = knots[endIdx];
        if (bestT >= tMax)
            bestT = tMax;

        if (cond1 || cond2)
            break;

        if (hkaNURBS_ControlPoint_length((char*)&derivs[1]) * fabsf(bestT - prevT) <= a8)
            break;
    }

    return bestT;
}
