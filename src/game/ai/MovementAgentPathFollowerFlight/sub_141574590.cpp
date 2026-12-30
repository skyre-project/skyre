// name: MovementAgentPathFollowerFlight::EvaluateBezierPoint  // src: GUESS (confidence: medium) (Bernstein/binomial weights over control points at parameter t, accumulates xyz into out vec3)
// sub_141574590: weighted binomial/power-basis accumulation of float triples into out vec3 (returns out).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141574590_pts: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141574590_pts {
    void* pointData;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int pointCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141574590_pts) == 0x18, "Struct_141574590_pts layout");
}

namespace {
// Struct_141574590_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141574590_out {
    float accX;                        // 00  src: GUESS (low)
    float accY;                        // 04  src: GUESS (low)
    float accZ;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141574590_out) == 0xC, "Struct_141574590_out layout");
}

extern "C" float crt_powf(float, float);  // 1415a98ca
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420d91e0[];

extern "C" __int64 sub_141574590(Struct_141574590_pts* pts /* src: GUESS (low) */, Struct_141574590_out* out /* src: GUESS (medium) */, float t /* src: GUESS (medium) */) {
    float accX = NiPoint3_ZERO;  // accumulated x, src: GUESS (medium)
    float accY = g_HighProcessData_ctor_float;  // accumulated y, src: GUESS (medium)
    float accZ = g_HighProcessData_ctor_float_2;  // accumulated z, src: GUESS (medium)
    int i = 0;  // src: GUESS (high) loop index
    unsigned int pointCount = pts->pointCount;  // point count, src: GUESS (medium)
    out->accZ = accZ;
    out->accX = accX;
    out->accY = accY;
    if (pointCount) {
        unsigned int lastIndex = pointCount - 1;  // last index, src: GUESS (high)
        float* pointData = (float*)pts->pointData;  // point data, src: GUESS (medium)
        float* coeffCursor = g_MovementAgentPathFollowerFlight_EvaluateBezierPoint_data;  // coefficient cursor, src: GUESS (low)
        do {
            float fi = (float)(unsigned int)i;  // src: GUESS (low) i as float
            float weightA;  // src: GUESS (low) weight a
            if (t == 0.0f && fi == 0.0f)
                weightA = kFloat_1_copy10;
            else
                weightA = crt_powf(t, fi);
            float weightB;  // src: GUESS (low) weight b
            if (lastIndex == (unsigned int)i && t == kFloat_1_copy10)
                weightB = kFloat_1_copy10;
            else
                weightB = crt_powf(kFloat_1_copy10 - t, (float)(unsigned int)(pointCount - i - 1));
            unsigned int rowOffset = pointCount - i;  // src: GUESS (low) binomial row offset
            i++;
            float binomDenom = g_MovementAgentPathFollowerFlight_EvaluateBezierPoint_data[rowOffset - 1] * *coeffCursor;  // src: GUESS (low) binomial denominator
            coeffCursor++;
            float basisWeight = ((g_MovementAgentPathFollowerFlight_EvaluateBezierPoint_data[lastIndex] / binomDenom) * weightA) * weightB;  // src: GUESS (medium) basis weight
            out->accX = (basisWeight * *pointData) + out->accX;
            float yContrib = basisWeight * pointData[1];  // src: GUESS (medium) y contribution
            float zContrib = basisWeight * pointData[2];  // src: GUESS (medium) z contribution
            pointData += 3;
            accY = accY + yContrib;
            accZ = accZ + zContrib;
        } while ((unsigned int)i < pointCount);
        out->accY = accY;
        out->accZ = accZ;
    }
    return (__int64)out;
}
