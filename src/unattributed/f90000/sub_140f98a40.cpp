// name: EvaluateCubicHermite  // src: GUESS (confidence: medium) (At t=1 it returns p2, at t=0 p0, and p1/p3 act as end tangents, so it's a Hermite cubic)
// Evaluates a cubic polynomial in t from four control values (Bezier-style form).
extern "C" float sub_140f98a40(float t /* src: GUESS (medium) */,
                               float p0 /* src: GUESS (medium) */,
                               float p1 /* src: GUESS (medium) */,
                               float p2 /* src: GUESS (medium) */,
                               float p3 /* src: GUESS (medium) */) {
    float c2 = (p1 + p3) - ((p2 - p0) + (p2 - p0));  // src: GUESS (low)
    float c1 = (p2 - p0) * 3.0f - ((p1 + p1) + p3);  // src: GUESS (low)
    return ((((c2 * t + c1) * t + p1) * t) + p0);
}
