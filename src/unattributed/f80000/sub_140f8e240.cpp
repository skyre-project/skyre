// name: ComputeFloatFromPointPairs  // src: GUESS (confidence: low) (forwards xmm0 plus four floats from two pointer pairs, stores result through a4)
// sub_140f8e240: forwards xmm0 and loads four floats from a2/a3 into sub_140f98a40, stores float result to *a4.
extern "C" float EvaluateCubicHermite(float a1, float firstPoint, float secondPoint, float thirdPoint, float fourthPoint);  // 140f98a40

extern "C" float sub_140f8e240(float fraction /* src: GUESS (medium) */, float* keyA /* src: GUESS (medium) */, float* keyB /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    float r = EvaluateCubicHermite(fraction, keyA[1], keyA[3], keyB[1], keyB[2]);
    *out = r;
    return r;
}
