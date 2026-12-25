// name: fk01_ScaleProductClamp01  // src: GUESS (confidence: low) (multiplies two floats, scales by 30, clamps result to [0,1]; no callers named, folder gives no class)
// sub_140af0820: scale product of two floats by 30.0f and clamp to [0.0f, 1.0f]
#include <intrin.h>

extern "C" float sub_140af0820(float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */) {
    float v = (value0 * value1) * 30.0f;
    if (v < 0.0f)
        return 0.0f;
    return v < 1.0f ? v : 1.0f;
}
