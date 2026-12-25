// name: InterpolateTwoSegmentClamped  // src: GUESS (confidence: medium) (piecewise linear blend over three knots x0/x1/x2 with per-segment clamped t)
// sub_1408f1c10: two-segment clamped linear interpolation
extern "C" float sub_1408f1c10(float x, float x0, float x1, float x2, float y0, float y1, float y2) {
    if (x > x1) {
        float t = (x - x1) / (x2 - x1);
        if (t <= 0.0f)
            t = 0.0f;
        if (t >= 1.0f)
            t = 1.0f;
        return t * (y2 - y1) + y1;
    } else {
        float t = (x - x0) / (x1 - x0);
        if (t <= 0.0f)
            t = 0.0f;
        if (t >= 1.0f)
            t = 1.0f;
        return t * (y1 - y0) + y0;
    }
}
