// name: ScaleGainForTimestep  // src: GUESS (confidence: medium) (gain times timestep times 30, clamped to 0..1; hkbFootIkDriver::doFootIk applies it to every foot IK gain)
// sub_140af0820: scale product of two floats by 30.0f and clamp to [0.0f, 1.0f]
#include <intrin.h>

extern "C" float sub_140af0820(float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */) {
    float v = (value0 * value1) * 30.0f;
    if (v < 0.0f)
        return 0.0f;
    return v < 1.0f ? v : 1.0f;
}
