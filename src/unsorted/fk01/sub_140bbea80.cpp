// name: BSLimbIKModifier::ComputeClampedWeight  // src: GUESS (confidence: medium) (multiplies two floats by 30, clamps to [0,1]; sole named caller is BSLimbIKModifier::modify_140bb8930)
// sub_140bbea80: scales a1 * a2 by 30.0f and clamps the result to [0.0f, 1.0f]
#include <intrin.h>

extern "C" float sub_140bbea80(float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */) {
    float v = value0 * value1 * 30.0f;
    if (v < 0.0f)
        return 0.0f;
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(v), _mm_set_ss(1.0f)));
}
