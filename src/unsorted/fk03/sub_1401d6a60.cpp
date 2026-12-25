// name: FloatCeil  // src: FO4_PDB (FloatCeil, exact hash of the masked bytes, unique on both sides)
#include <math.h>
// sub_1401d6a60: computes ceilf(x) via integer truncation and residual comparison
#include <intrin.h>

extern "C" float sub_1401d6a60(float a1) {
    float v1 = (float)(int)a1;
    if (v1 - a1 < 0.0f)
        v1 += 1.0f;
    return v1;
}
