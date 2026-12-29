// name: InvertMatrix3x3  // src: GUESS (confidence: medium) (computes adjugate cofactors, determinant, scales by 1/det, zeroes output when singular; called from )
// sub_1405d8920: 3x3 matrix inverse
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" float* sub_1405d8920(const float* m /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    float topLeft = m[0];  // src: GUESS (medium)
    float bottomRight = m[8];  // src: GUESS (medium)
    float bottomLeft = m[6];  // src: GUESS (medium)
    float middleLeft = m[3];  // src: GUESS (medium)
    float middleRight = m[5];  // src: GUESS (medium)
    float bottomMiddle = m[7];  // src: GUESS (medium)
    float topMiddle = m[1];  // src: GUESS (medium)
    float center = m[4];  // src: GUESS (medium)
    float* outCursor = out + 2;  // src: GUESS (medium)
    float topRight = m[2];  // src: GUESS (medium)

    // cofactors of the first column and first row
    float cofactorTopLeft = (center * bottomRight) - (middleRight * bottomMiddle);  // src: GUESS (medium)
    float cofactorTopMiddle = (topRight * bottomMiddle) - (topMiddle * bottomRight);  // src: GUESS (medium)
    float cofactorTopRight = (topMiddle * middleRight) - (topRight * center);  // src: GUESS (medium)
    float cofactorMiddleLeft = (bottomLeft * middleRight) - (middleLeft * bottomRight);  // src: GUESS (medium)

    out[0] = cofactorTopLeft;
    out[1] = cofactorTopMiddle;
    *outCursor = cofactorTopRight;
    out[3] = cofactorMiddleLeft;
    out[4] = (topLeft * bottomRight) - (bottomLeft * topRight);
    out[5] = (middleLeft * topRight) - (topLeft * middleRight);

    float cofactorBottomLeft = (middleLeft * bottomMiddle) - (bottomLeft * center);  // src: GUESS (medium)
    out[6] = cofactorBottomLeft;

    // determinant by expansion along the first row
    float det = ((cofactorTopLeft * topLeft) + (cofactorMiddleLeft * topMiddle)) + (cofactorBottomLeft * topRight);  // src: GUESS (medium)
    out[7] = (bottomLeft * topMiddle) - (topLeft * bottomMiddle);
    out[8] = (topLeft * center) - (middleLeft * topMiddle);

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
