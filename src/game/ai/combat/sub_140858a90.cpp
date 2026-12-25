// name: IsSegmentWithinAngularWindow  // src: GUESS (confidence: low) (range-gates squared segment length against window[10..12], then compares wrapped yaw delta from sub_)
// Segment-vs-angular-window test: range gate on |d|^2 vs |a1[10..12]|^2, then wrapped-angle compare against a1[6] scaled by a1[7]*0.5*a4.
#include <math.h>
#include "global_names.h"  // global names

extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" float DAT_141b5be64;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_1417ed6a0;

extern "C" bool sub_140858a90(float* window /* src: GUESS (low) */, float* segStart /* src: GUESS (medium) */, float* segEnd /* src: GUESS (medium) */, float tolerance /* src: GUESS (low) */) {
    float dx = segEnd[0] - segStart[0];  // src: GUESS (medium)
    float dy = segEnd[1] - segStart[1];  // src: GUESS (medium)
    float dz = segEnd[2] - segStart[2];  // src: GUESS (medium)
    float dsq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
    float rsq = ((window[10] * window[10]) + (window[11] * window[11])) + window[12] * window[12];  // src: GUESS (low)
    if (dsq > rsq)
        return false;
    float delta[3];  // src: GUESS (medium)
    delta[0] = dx;
    delta[1] = dy;
    delta[2] = dz;
    float angle = NiPoint3_GetZAngleFromVector(delta);  // src: GUESS (low)
    float wrapped = window[6] - angle;  // src: GUESS (low)
    if (wrapped != 0.0f) {
        if (wrapped >= 0.0f) {
            if (wrapped > kFloat_3p141593)
                wrapped = kFloat_6p283185 - wrapped;
        } else if (wrapped <= kFloat_Neg3p141593) {
            wrapped = wrapped + kFloat_6p283185;
        }
    }
    return (window[7] * 0.5f) * tolerance > fabsf(wrapped);
}
