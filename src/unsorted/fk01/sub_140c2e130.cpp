// name: hkSimplexSolverSolveTest1d  // src: GUESS (confidence: high) (tests relative velocity against a surface plane with an epsilon; the solver's active plane check calls it)
// sub_140c2e130: tests whether dot3(*queryPoint - planeBasis[1], planeBasis[0]) < DAT_1417eab78 and writes result to *isBehind
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" float DAT_1417eab78;

extern "C" bool* sub_140c2e130(bool* isBehind /* src: GUESS (medium) */, const __m128* planeBasis /* src: GUESS (medium) */, const __m128* queryPoint /* src: GUESS (medium) */) {
    __m128 v = _mm_mul_ps(_mm_sub_ps(*queryPoint, planeBasis[1]), planeBasis[0]);
    __m128 y = _mm_shuffle_ps(v, v, 0x55);
    __m128 xy = _mm_add_ss(y, v);
    __m128 z = _mm_shuffle_ps(v, v, 0xAA);
    __m128 xyz = _mm_add_ss(z, xy);
    volatile float dot = _mm_cvtss_f32(xyz);
    if (dot < kFloat_Neg0p001) {
        *isBehind = true;
        return isBehind;
    }
    *isBehind = false;
    return isBehind;
}
