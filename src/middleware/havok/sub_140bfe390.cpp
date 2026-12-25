// name: VectorToSpherical  // src: GUESS (confidence: medium) (turns an x,y,z vector into radius, heading and elevation)
// sub_140bfe390: replaces a vector in place with (length, atan2(y, x), asin(z / length), 0); a vector shorter
// than the epsilon becomes all zero.
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" float asinf_a9900(float value);  // 1415a9900: asinf  // src: GUESS (confidence: high) (CRT arcsine, guarded to |v| < 1)
extern "C" float hkMath_Atan2Approximation_Thunk(float y, float x);  // 140bfe480: atan2  // src: GUESS (confidence: medium) (takes y then x)

extern "C" float DAT_1417ed698;  // smallest length, 1e-4
extern "C" unsigned int DAT_1417ed6c0[4];  // float sign-clearing mask
extern "C" float DAT_141b5be28;  // 1.0
extern "C" float DAT_141b5be30;  // pi / 2
extern "C" float DAT_14181ab90;  // -pi / 2

extern "C" void sub_140bfe390(__m128* vector /* src: GUESS (high) */) {
    const float x = vector->m128_f32[0];
    const float y = vector->m128_f32[1];
    const float z = vector->m128_f32[2];
    const float radius = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((y * y + x * x) + z * z)));

    if (!(radius >= kFloat_0p0001)) {
        *vector = _mm_setzero_ps();
        return;
    }

    const float sine = vector->m128_f32[2] / radius;
    const float absSine = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(sine), _mm_loadu_ps((const float*)kMask_AllA)));
    float elevation;
    if (!(absSine >= kFloat_1_copy10))
        elevation = asinf_a9900(sine);
    else if (sine > 0.0f)
        elevation = kFloat_1p570796;
    else
        elevation = kFloat_Neg1p570796;

    const float heading = hkMath_Atan2Approximation_Thunk(vector->m128_f32[1], vector->m128_f32[0]);
    *vector = _mm_setr_ps(radius, heading, elevation, 0.0f);
}
