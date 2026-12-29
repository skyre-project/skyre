// name: GetArcLength  // src: GUESS (confidence: medium) (angle between two directions in the given turning sense, times the radius; the path smoother adds it as cost)
// sub_14123f8c0: atan2 of a 2x2 product, wrapped to [0,2pi) (int flag at +0x10 selects variant), scaled by a2.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" float atan2f_a996c(float, float);  // 1415a996c
extern "C" float DAT_1417ed6a0;
extern "C" char DAT_141b5c730[];

extern "C" float sub_14123f8c0(float* mat /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    // 2x2 product of the matrix entries, giving the (y, x) pair for atan2
    float y = mat[0] * mat[3] - mat[1] * mat[2];  // src: GUESS (medium)
    float x = mat[0] * mat[2] + mat[1] * mat[3];  // src: GUESS (medium)
    float r = atan2f_a996c(y, x);  // src: GUESS (medium)
    // flag at +0x10 selects the variant that reflects the angle
    if (*((int*)mat + 4) != 0) {
        if (r < 0.0f) {
            // flip the sign bit to get the magnitude
            float n = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(r), *(__m128*)kMask_AllS_copy3));  // src: GUESS (low)
            return n * scale;
        }
        return (kFloat_6p283185 - r) * scale;
    }
    // wrap negative angles into [0, 2pi)
    if (r < 0.0f)
        return (r + kFloat_6p283185) * scale;
    return r * scale;
}
