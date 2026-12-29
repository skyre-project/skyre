// name: FloatCeil  // src: FO4_PDB (FloatCeil, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <math.h>
// sub_1401d6a60: computes ceilf(x) via integer truncation and residual comparison
#include <intrin.h>

extern "C" float sub_1401d6a60(float number /* src: GUESS (medium) */) {
    float result = (float)(int)number;
    if (result - number < 0.0f)
        result += 1.0f;
    return result;
}
