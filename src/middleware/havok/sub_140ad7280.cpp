// name: hkbBlendCurveUtils::blendParameterToWeight  // src: GUESS (confidence: medium) (evaluates one of four cubic blend curves and keeps the result within 0..1)
// sub_140ad7280: evaluates cubic Hermite basis / curve function for mode a1 and clamps result to [0.0f, 1.0f]

extern "C" float sub_140ad7280(int mode, float t) {
    float t2 = t * t;
    float t3 = t2 * t;

    if (mode == 0) {
        t = t2 * 3.0f - t3 * 2.0f;
    } else if (mode == 2) {
        t = (t2 - t3) + t;
    } else if (mode == 3) {
        t = t2 * 2.0f - t3;
    }

    if (t < 0.0f) {
        return 0.0f;
    }
    return t < 1.0f ? t : 1.0f;
}
