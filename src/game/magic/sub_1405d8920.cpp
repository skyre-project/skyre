// name: InvertMatrix3x3  // src: GUESS (confidence: medium) (computes adjugate cofactors, determinant, scales by 1/det, zeroes output when singular; called from )
// sub_1405d8920: 3x3 matrix inverse
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;

extern "C" float* sub_1405d8920(const float* m /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    float m00 = m[0];  // src: GUESS (medium)
    float m22 = m[8];  // src: GUESS (medium)
    float m20 = m[6];  // src: GUESS (medium)
    float m10 = m[3];  // src: GUESS (medium)
    float m12 = m[5];  // src: GUESS (medium)
    float m21 = m[7];  // src: GUESS (medium)
    float m01 = m[1];  // src: GUESS (medium)
    float m11 = m[4];  // src: GUESS (medium)
    float* outCursor = out + 2;  // src: GUESS (medium)
    float m02 = m[2];  // src: GUESS (medium)

    // cofactors of the first column and first row
    float c00 = (m11 * m22) - (m12 * m21);  // src: GUESS (medium)
    float c01 = (m02 * m21) - (m01 * m22);  // src: GUESS (medium)
    float c02 = (m01 * m12) - (m02 * m11);  // src: GUESS (medium)
    float c10 = (m20 * m12) - (m10 * m22);  // src: GUESS (medium)

    out[0] = c00;
    out[1] = c01;
    *outCursor = c02;
    out[3] = c10;
    out[4] = (m00 * m22) - (m20 * m02);
    out[5] = (m10 * m02) - (m00 * m12);

    float c20 = (m10 * m21) - (m20 * m11);  // src: GUESS (medium)
    out[6] = c20;

    // determinant by expansion along the first row
    float det = ((c00 * m00) + (c10 * m01)) + (c20 * m02);  // src: GUESS (medium)
    out[7] = (m20 * m01) - (m00 * m21);
    out[8] = (m00 * m11) - (m10 * m01);

    // |det| via clearing the sign bit; compare against the threshold
    float abs_det = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(det), kMask_AllA));  // src: GUESS (medium)
    if (abs_det > kFloat_1em6_copy2) {
        // scale the adjugate by 1/det, three rows of three
        float inv_det = kFloat_1_copy10 / det;  // src: GUESS (medium)
        ptrdiff_t count = 3;  // src: GUESS (high)
        do {
            outCursor += 3;
            float scaled0 = inv_det * outCursor[-5];  // src: GUESS (low)
            float scaled1 = inv_det * outCursor[-4];  // src: GUESS (low)
            outCursor[-5] = scaled0;
            float scaled2 = inv_det * outCursor[-3];  // src: GUESS (low)
            outCursor[-4] = scaled1;
            outCursor[-3] = scaled2;
            --count;
        } while (count);
    } else {
        // singular: zero the output
        *(uint64_t*)&out[0] = 0;
        *(uint64_t*)&out[3] = 0;
        *(uint64_t*)&out[6] = 0;
        *outCursor = 0.0f;
        out[5] = 0.0f;
        out[8] = 0.0f;
    }
    return out;  // src: GUESS (low)
}
