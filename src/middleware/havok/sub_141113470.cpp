// name: hkGeometryProcessing_CalcPrincipalAxes  // src: GUESS (confidence: medium) (eigen decomposition in up to 30 steps, axes made right-handed, or the unit axes when it fails)
// sub_141113470: basis extraction with handedness check and identity fallback
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void hkGeometryProcessing_Diagonalize(uint8_t* result, const __m128* matrix, int maxIterations);  // 141115660

extern "C" __m128 DAT_14181aba0;
extern "C" __m128 DAT_141864da0;
extern "C" __m128 DAT_141865b90;
extern "C" __m128 DAT_141865ba0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint8_t* sub_141113470(uint8_t* diagOk /* src: GUESS (medium) */, const __m128* matrix /* src: GUESS (medium) */, __m128* axisX /* src: GUESS (medium) */, __m128* axisY /* src: GUESS (medium) */, __m128* axisZ /* src: GUESS (medium) */) {
    hkGeometryProcessing_Diagonalize(diagOk, matrix, 0x1E);
    if (!*diagOk) {
        *axisX = kVec4_1_0_0_0;
        *axisY = kVec4_0_1_0_0;
        *axisZ = kVec4_0_0_1_0;
    } else {
        *axisX = matrix[0];
        *axisY = matrix[1];
        __m128 lastCol = matrix[2];
        *axisZ = lastCol;

        __m128 v_a4 = *axisY;
        __m128 v_a3 = *axisX;
        __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(v_a3, v_a3, 0xC9), _mm_shuffle_ps(v_a4, v_a4, 0xD2));
        __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(v_a3, v_a3, 0xD2), _mm_shuffle_ps(v_a4, v_a4, 0xC9));
        __m128 prod = _mm_mul_ps(_mm_sub_ps(c1, c2), lastCol);

        __m128 shuf55 = _mm_shuffle_ps(prod, prod, 0x55);
        __m128 sum01 = _mm_add_ss(shuf55, prod);
        __m128 shufAA = _mm_shuffle_ps(prod, prod, 0xAA);
        __m128 dot = _mm_add_ss(shufAA, sum01);

        volatile float det = _mm_cvtss_f32(dot);
        if (det < 0.0f) {
            *axisZ = _mm_xor_ps(lastCol, kMask_AllS);
        }
    }
    return diagOk;
}
