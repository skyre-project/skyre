// name: GMatrix2D::IsValid  // src: SCALEFORM_SDK (declared in GMatrix2D.h; whether all six numbers are finite)
// Checks if all 6 floats at rcx[0..5] are finite (within [-FLT_MAX, FLT_MAX]).
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" float DAT_1417f4248;
extern "C" float DAT_1417ed6a8;

extern "C" bool sub_140d03970(const float* matrix /* src: GUESS (high) */) {
    float minVal = kFloat_NegMax;
    float maxVal = kFloat_Max;
    return matrix[0] >= minVal && matrix[0] <= maxVal && matrix[1] >= minVal && matrix[1] <= maxVal && matrix[2] >= minVal && matrix[2] <= maxVal && matrix[3] >= minVal && matrix[3] <= maxVal && matrix[4] >= minVal && matrix[4] <= maxVal && matrix[5] >= minVal && matrix[5] <= maxVal;
}
