// NiInterpScalar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiInterpScalar.h
#include "types/NiInterpScalar.h"

// sub_140f98a10  name: NiInterpScalar::Linear  // src: FO4_PDB (NiInterpScalar::Linear, Diaphora partial match (Local affinity, ratio 0.859), agrees with candidate rank 1)
// sub_140f98a10: lerp(t, a, b) = (1 - t) * a + t * b
// static
float NiInterpScalar::Linear(float t, float a, float b) {
    SKD_FN(140f98a10);
    return (1.0f - t) * a + t * b;
}

// sub_140f98b20  name: NiInterpScalar::AdjustBezier  // src: LE_MAP (?AdjustBezier@NiInterpScalar@@SAXMMAAMMM0MM00@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f98b20: evaluates and rescales Hermite tangents when splitting a cubic curve segment
// static
// body: MUDCRAB (gamebryo/nianimation/NiInterpScalar_f98b20.cpp)
void NiInterpScalar::AdjustBezier(float startValue /* src: GUESS (medium) */, float startTime /* src: GUESS (medium) */, float* startSlope /* src: GUESS (medium) */, float endValue /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */, float* endSlope /* src: GUESS (medium) */, float t, float /*y: decl_audit -- the 8th argument is a float both callers store with movss at [rsp+0x38]; retail never reads the slot.*/, float* mL, float* mR) {
    SKD_FN(140f98b20);
    float valueChange = endValue - startValue;
    float duration = endTime - startTime;
    float durationBefore = t - startTime;
    float durationAfter = endTime - t;
    float u = durationBefore / duration;

    // the cubic and quadratic coefficients of the old segment
    float cubicTerm = -2.0f * valueChange + *startSlope + *endSlope;
    float quadraticTerm = 3.0f * valueChange - 2.0f * *startSlope - *endSlope;

    // the slope at the new key, per unit of time, then scaled to each side
    *mL = ((3.0f * cubicTerm * u + 2.0f * quadraticTerm) * u + *startSlope) / duration;
    *mR = *mL * durationAfter;
    *mL *= durationBefore;

    *startSlope *= durationBefore / duration;
    *endSlope *= durationAfter / duration;
}
