// name: IsMatrix4x4Valid  // src: GUESS (confidence: medium) (checks all 16 floats lie within [-FLT_MAX, FLT_MAX]; caller is SetDisplayInfo, which takes a matrix)
// Checks if all 16 float components of a 4x4 matrix are within [-FLT_MAX, FLT_MAX].
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" const float DAT_1417f4248;
extern "C" const float DAT_1417ed6a8;

extern "C" bool sub_140d012c0(const float* m) {
    float minVal = kFloat_NegMax;
    float maxVal = kFloat_Max;
    return m[0] >= minVal && m[0] <= maxVal && m[1] >= minVal && m[1] <= maxVal && m[2] >= minVal && m[2] <= maxVal && m[3] >= minVal && m[3] <= maxVal && m[4] >= minVal && m[4] <= maxVal && m[5] >= minVal && m[5] <= maxVal && m[6] >= minVal && m[6] <= maxVal && m[7] >= minVal && m[7] <= maxVal && m[8] >= minVal && m[8] <= maxVal && m[9] >= minVal && m[9] <= maxVal && m[10] >= minVal && m[10] <= maxVal && m[11] >= minVal && m[11] <= maxVal && m[12] >= minVal && m[12] <= maxVal && m[13] >= minVal && m[13] <= maxVal && m[14] >= minVal && m[14] <= maxVal && m[15] >= minVal && m[15] <= maxVal;
}
