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

extern "C" uint8_t* sub_141113470(uint8_t* a1, const __m128* matrix /* src: GUESS (medium) */, __m128* a3, __m128* a4, __m128* a5) {
    hkGeometryProcessing_Diagonalize(a1, matrix, 0x1E);
    if (!*a1) {
        *a3 = kVec4_1_0_0_0;
        *a4 = kVec4_0_1_0_0;
        *a5 = kVec4_0_0_1_0;
    } else {
        *a3 = matrix[0];
        *a4 = matrix[1];
        __m128 v9 = matrix[2];
        *a5 = v9;

        __m128 v_a4 = *a4;
        __m128 v_a3 = *a3;
        __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(v_a3, v_a3, 0xC9), _mm_shuffle_ps(v_a4, v_a4, 0xD2));
        __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(v_a3, v_a3, 0xD2), _mm_shuffle_ps(v_a4, v_a4, 0xC9));
        __m128 prod = _mm_mul_ps(_mm_sub_ps(c1, c2), v9);

        __m128 shuf55 = _mm_shuffle_ps(prod, prod, 0x55);
        __m128 sum01 = _mm_add_ss(shuf55, prod);
        __m128 shufAA = _mm_shuffle_ps(prod, prod, 0xAA);
        __m128 dot = _mm_add_ss(shufAA, sum01);

        volatile float det = _mm_cvtss_f32(dot);
        if (det < 0.0f) {
            *a5 = _mm_xor_ps(v9, kMask_AllS);
        }
    }
    return a1;
}
