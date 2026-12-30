// name: ComputePiecewiseLinearResponse  // src: GUESS (confidence: low) (signed odd function with two slopes from params at 0x20/0x24, no class context)
// sub_14120f6f0: signed piecewise-linear response of a1 with slopes p[0x20] (|a1|<=1) and p[0x24] (|a1|>1, saturating after 2).
#include <math.h>

namespace {
// Struct_14120f6f0_params: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120f6f0_params {
    unsigned char _pad_0[0x20];
    float nearGain;                        // 20  src: GUESS (medium)
    float farGain;                        // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120f6f0_params) == 0x28, "Struct_14120f6f0_params layout");
}

extern "C" float sub_14120f6f0(float input /* src: GUESS (medium) */, Struct_14120f6f0_params* params /* src: GUESS (medium) */) {
    float sgn = (input >= 0.0f) ? 1.0f : -1.0f;  // src: GUESS (high)
    float absInput = fabsf(input);  // src: GUESS (high)
    if (absInput <= 1.0f)
        return (sgn * params->nearGain) * absInput;
    float excess = absInput - 1.0f;  // src: GUESS (high)
    if (absInput > 2.0f)
        return (sgn * params->farGain) * excess;
    return ((2.0f - absInput) * params->nearGain + excess * params->farGain) * sgn;
}
