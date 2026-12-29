// name: EvaluateCubicHermite  // src: GUESS (confidence: medium) (At t=1 it returns thirdPoint, at t=0 firstPoint, and secondPoint/fourthPoint act as end tangents, so it's a Hermite cubic)
// locals: src: GUESS (confidence: medium) (named from their use)
// Evaluates a cubic polynomial in t from four control values (Bezier-style form).
extern "C" float sub_140f98a40(float t /* src: GUESS (medium) */,
                               float firstPoint /* src: GUESS (medium) */,
                               float secondPoint /* src: GUESS (medium) */,
                               float thirdPoint /* src: GUESS (medium) */,
                               float fourthPoint /* src: GUESS (medium) */) {
    float cubicTerm = (secondPoint + fourthPoint) - ((thirdPoint - firstPoint) + (thirdPoint - firstPoint));  // src: GUESS (low)
    float linearTerm = (thirdPoint - firstPoint) * 3.0f - ((secondPoint + secondPoint) + fourthPoint);  // src: GUESS (low)
    return ((((cubicTerm * t + linearTerm) * t + secondPoint) * t) + firstPoint);
}
