// name: HermiteSplineInterpolate  // src: GUESS (confidence: medium) (cubic Hermite form: endpoints p0/p1, tangents m0/m1, parameter t; no class owner visible)
// sub_140f98ab0: float polynomial evaluation (5 float args, 5th on stack), returns float.
extern "C" float sub_140f98ab0(float t /* src: GUESS (medium) */, float p0 /* src: GUESS (low) */, float m0 /* src: GUESS (low) */, float p1 /* src: GUESS (low) */, float m1 /* src: GUESS (low) */) {
    float delta = p1 - p0;  // src: GUESS (medium)
    float result = ((((m0 + m1) - (delta + delta)) * t + (delta * 3.0f - ((m0 + m0) + m1))) * t + m0) * t + p0;  // src: GUESS (medium)
    return result;
}
