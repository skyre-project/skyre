// name: CubicSegment_EvaluateDerivatives  // src: GUESS (confidence: medium) (computes first and second derivatives of a cubic polynomial in t; z-rewrite gated by seg[15] weight)
// sub_1411b5420: first and second derivative of the cubic segment at t; seg[15] != FLT_MAX rewrites both z outputs.
extern "C" void sub_1411b5420(float* seg /* src: GUESS (medium) */, float t /* src: GUESS (medium) */, float* d1 /* src: GUESS (medium) */, float* d2 /* src: GUESS (medium) */) {
    float x = ((seg[3] + seg[3]) + (t * 3.0f) * seg[0]) * t + seg[6];  // src: GUESS (medium)
    float y = ((seg[4] + seg[4]) + (t * 3.0f) * seg[1]) * t + seg[7];  // src: GUESS (medium)
    float z = ((seg[5] + seg[5]) + (t * 3.0f) * seg[2]) * t + seg[8];  // src: GUESS (medium)
    d1[0] = x;
    d1[1] = y;
    d1[2] = z;
    float t6 = t * 6.0f;  // src: GUESS (high)
    d2[0] = (seg[3] + seg[3]) + t6 * seg[0];
    d2[1] = (seg[4] + seg[4]) + t6 * seg[1];
    d2[2] = (seg[5] + seg[5]) + t6 * seg[2];
    // seg[15] acts as a flag/scale; FLT_MAX means no rational correction
    float weight = seg[15];  // src: GUESS (low)
    if (weight != 3.402823466e+38f) {
        d1[2] = ((d1[0] * seg[12] + d1[1] * seg[13]) * seg[14]) * weight;
        d2[2] = ((seg[12] * d2[0] + seg[13] * d2[1]) * seg[14]) * seg[15];
    }
}
