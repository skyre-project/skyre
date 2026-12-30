// name: EvaluatePiecewiseLinear  // src: GUESS (confidence: medium) (two slopes at params+0x10/+0x14, breakpoints at 1 and 2, saturating above 2)
// sub_14120f610: unsigned counterpart of sub_14120f6f0: piecewise-linear response of a1 with slopes p[0x10] (a1 <= 1) and
// p[0x14] (a1 > 1, saturating after 2).

namespace {
// Struct_14120f610_params: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120f610_params {
    unsigned char _pad_0[0x10];
    float nearGain;                        // 10  src: GUESS (medium)
    float farGain;                        // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120f610_params) == 0x18, "Struct_14120f610_params layout");
}
extern "C" float sub_14120f610(float value /* src: GUESS (medium) */, Struct_14120f610_params* params /* src: GUESS (low) */) {
    if (!(value > 1.0f))
        return value * params->nearGain;
    float excess = (value - 1.0f) * params->farGain;  // src: GUESS (medium) slope applied above 1
    if (value > 2.0f)
        return excess;  // src: GUESS (low)
    return (2.0f - value) * params->nearGain + excess;
}
