// name: CubicSegment_EvaluateDerivatives  // src: GUESS (confidence: medium) (computes first and second derivatives of a cubic polynomial in t; z-rewrite gated by seg[15] weight)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1411b5420: first and second derivative of the cubic segment at t; seg[15] != FLT_MAX rewrites both z outputs.
extern "C" void sub_1411b5420(float* seg /* src: GUESS (medium) */, float t /* src: GUESS (medium) */, float* firstDeriv /* src: GUESS (medium) */, float* secondDeriv /* src: GUESS (medium) */) {
    float x = ((seg[3] + seg[3]) + (t * 3.0f) * seg[0]) * t + seg[6];  // src: GUESS (medium)
    float y = ((seg[4] + seg[4]) + (t * 3.0f) * seg[1]) * t + seg[7];  // src: GUESS (medium)
    float z = ((seg[5] + seg[5]) + (t * 3.0f) * seg[2]) * t + seg[8];  // src: GUESS (medium)
    firstDeriv[0] = x;
    firstDeriv[1] = y;
    firstDeriv[2] = z;
    float scaledT = t * 6.0f;  // src: GUESS (high)
    secondDeriv[0] = (seg[3] + seg[3]) + scaledT * seg[0];
    secondDeriv[1] = (seg[4] + seg[4]) + scaledT * seg[1];
    secondDeriv[2] = (seg[5] + seg[5]) + scaledT * seg[2];
    // seg[15] acts as a flag/scale; FLT_MAX means no rational correction
    float weight = seg[15];  // src: GUESS (low)
    if (weight != 3.402823466e+38f) {
        firstDeriv[2] = ((firstDeriv[0] * seg[12] + firstDeriv[1] * seg[13]) * seg[14]) * weight;
        secondDeriv[2] = ((seg[12] * secondDeriv[0] + seg[13] * secondDeriv[1]) * seg[14]) * seg[15];
    }
}
