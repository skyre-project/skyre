// name: GFxGradientData_FocalRadialGradientCalc  // src: GUESS (confidence: low) (the place in a focal radial gradient for a point: a square root and a product, scaled)
// sub_140e040f0: sqrt(|disc|) + dot term, scaled by a1[4] (2D helper, float math)
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" float crt_sqrtf(float);  // 1415a9a7a

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_140e040f0(float* edgeCoeffs /* src: GUESS (medium) */, float pointX /* src: GUESS (medium) */, float pointY /* src: GUESS (medium) */) {
    float edgeX = edgeCoeffs[2];
    float edgeY = edgeCoeffs[1];
    float d3 = pointY - edgeX;
    float d2 = pointX - edgeY;
    float cross = edgeX * d2 - edgeY * d3;
    float disc = (d3 * d3 + d2 * d2) * edgeCoeffs[3] - cross * cross;
    float s = crt_sqrtf((float)fabs((double)disc));
    float dot = edgeX * d3 + edgeY * d2;
    return (s + dot) * edgeCoeffs[4];
}
