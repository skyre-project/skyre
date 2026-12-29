// name: InterpolateTwoSegmentClamped  // src: GUESS (confidence: medium) (piecewise linear blend over three knots rangeStart/midX/rangeEnd with per-segment clamped t)
// sub_1408f1c10: two-segment clamped linear interpolation
extern "C" float sub_1408f1c10(float x, float rangeStart /* src: GUESS (medium) */, float midX /* src: GUESS (medium) */, float rangeEnd /* src: GUESS (medium) */, float startY /* src: GUESS (medium) */, float midY /* src: GUESS (medium) */, float endY /* src: GUESS (medium) */) {
    if (x > midX) {
        float t = (x - midX) / (rangeEnd - midX);
        if (t <= 0.0f)
            t = 0.0f;
        if (t >= 1.0f)
            t = 1.0f;
        return t * (endY - midY) + midY;
    } else {
        float t = (x - rangeStart) / (midX - rangeStart);
        if (t <= 0.0f)
            t = 0.0f;
        if (t >= 1.0f)
            t = 1.0f;
        return t * (midY - startY) + startY;
    }
}
