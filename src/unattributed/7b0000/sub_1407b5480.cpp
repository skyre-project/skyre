// name: NiPoint2::Unitize  // src: GUESS (confidence: high) (normalises a 2D vector in place and returns its old length, zero for a tiny one; the look and player controls use it)
// sub_1407b5480: normalise a 2D vector in place and return its length (all zero below DAT_141b5bdb0)
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;

extern "C" float sub_1407b5480(float* v) {
    float y = v[1];
    float x = v[0];
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + y * y)));
    if (len > kFloat_1em6_copy2) {
        float inv = kFloat_1_copy10 / len;
        v[0] = x * inv;
        v[1] = y * inv;
        return len;
    }
    v[0] = 0.0f;
    v[1] = 0.0f;
    return 0.0f;
}
