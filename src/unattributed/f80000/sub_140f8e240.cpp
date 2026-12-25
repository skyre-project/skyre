// name: ComputeFloatFromPointPairs  // src: GUESS (confidence: low) (forwards xmm0 plus four floats from two pointer pairs, stores result through a4)
// sub_140f8e240: forwards xmm0 and loads four floats from a2/a3 into sub_140f98a40, stores float result to *a4.
extern "C" float EvaluateCubicHermite(float a1, float a2, float a3, float a4, float a5);  // 140f98a40

extern "C" float sub_140f8e240(float x0, float* keyA /* src: GUESS (medium) */, float* keyB /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    float r = EvaluateCubicHermite(x0, keyA[1], keyA[3], keyB[1], keyB[2]);
    *out = r;
    return r;
}
