// name: ComputeTwoKnotPiecewiseRamp  // src: GUESS (confidence: low) (maps t across two knots at params+0x10/+0x14 in three linear segments; no callers or class context t)
// sub_14120f5a0: piecewise-linear parameter of a1 over the segments [0,p[0x10]] -> [0,1], [p[0x10],p[0x14]] -> [1,2], beyond -> a1/p[0x14]+1.

namespace {
// Struct_14120f5a0_params: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120f5a0_params {
    unsigned char _pad_0[0x10];
    float firstKnot;                        // 10  src: GUESS (low)
    float secondKnot;                        // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_14120f5a0_params) == 0x18, "Struct_14120f5a0_params layout");
}
extern "C" float sub_14120f5a0(float t /* src: GUESS (medium) */, Struct_14120f5a0_params* params /* src: GUESS (medium) */) {
    float firstKnot = params->firstKnot;  // src: GUESS (medium) (end of first segment, offset 0x10)
    float secondKnot = params->secondKnot;  // src: GUESS (medium) (end of second segment, offset 0x14)
    if (t <= firstKnot) {
        if (firstKnot > 0.0f)
            return t / firstKnot;
        return 1.0f;
    }
    if (t < secondKnot) {
        float span = secondKnot - firstKnot;  // src: GUESS (high) (width of the middle segment)
        if (span <= 0.0f)
            return params->firstKnot;
        return (t - firstKnot) / span + 1.0f;
    }
    if (secondKnot <= 0.0f)
        return 1.0f;
    return t / secondKnot + 1.0f;
}
