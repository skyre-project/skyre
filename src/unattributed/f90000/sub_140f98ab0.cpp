// name: HermiteSplineInterpolate  // src: GUESS (confidence: medium) (cubic Hermite form: endpoints startPoint/endPoint, tangents startTangent/endTangent, parameter t; no class owner visible)
// sub_140f98ab0: float polynomial evaluation (5 float args, 5th on stack), returns float.
extern "C" float sub_140f98ab0(float t /* src: GUESS (medium) */, float startPoint /* src: GUESS (low) */, float startTangent /* src: GUESS (low) */, float endPoint /* src: GUESS (low) */, float endTangent /* src: GUESS (low) */) {
    float delta = endPoint - startPoint;  // src: GUESS (medium)
    float result = ((((startTangent + endTangent) - (delta + delta)) * t + (delta * 3.0f - ((startTangent + startTangent) + endTangent))) * t + startTangent) * t + startPoint;  // src: GUESS (medium)
    return result;
}
