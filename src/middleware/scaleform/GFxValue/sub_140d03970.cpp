// name: GMatrix2D::IsValid  // src: SCALEFORM_SDK (declared in GMatrix2D.h; whether all six numbers are finite)
// Checks if all 6 floats at rcx[0..5] are finite (within [-FLT_MAX, FLT_MAX]).
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" float DAT_1417f4248;
extern "C" float DAT_1417ed6a8;

extern "C" bool sub_140d03970(const float* a1) {
    float minVal = kFloat_NegMax;
    float maxVal = kFloat_Max;
    return a1[0] >= minVal && a1[0] <= maxVal && a1[1] >= minVal && a1[1] <= maxVal && a1[2] >= minVal && a1[2] <= maxVal && a1[3] >= minVal && a1[3] <= maxVal && a1[4] >= minVal && a1[4] <= maxVal && a1[5] >= minVal && a1[5] <= maxVal;
}
