// name: GFxGradientData_FocalRadialGradientCalc  // src: GUESS (confidence: low) (the place in a focal radial gradient for a point: a square root and a product, scaled)
// sub_140e040f0: sqrt(|disc|) + dot term, scaled by a1[4] (2D helper, float math)
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" float crt_sqrtf(float);  // 1415a9a7a

extern "C" float sub_140e040f0(float* a1, float a2, float a3) {
    float v3 = a1[2];
    float v4 = a1[1];
    float d3 = a3 - v3;
    float d2 = a2 - v4;
    float cross = v3 * d2 - v4 * d3;
    float disc = (d3 * d3 + d2 * d2) * a1[3] - cross * cross;
    float s = crt_sqrtf((float)fabs((double)disc));
    float dot = v3 * d3 + v4 * d2;
    return (s + dot) * a1[4];
}
