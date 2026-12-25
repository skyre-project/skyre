// name: CubicSegment_EvaluateDerivative  // src: GUESS (confidence: medium) (computes quadratic-in-t tangent from 16-float control block, writes xyz, conditionally rescales z by)
// sub_1411b5370: first derivative of the cubic segment at t (control block of 16 floats); a1[15] != FLT_MAX scales z.
extern "C" void sub_1411b5370(float* ctrl /* src: GUESS (medium) */, float t /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    float x = ((ctrl[3] + ctrl[3]) + (t * 3.0f) * ctrl[0]) * t + ctrl[6];  // src: GUESS (medium)
    float y = ((ctrl[4] + ctrl[4]) + (t * 3.0f) * ctrl[1]) * t + ctrl[7];  // src: GUESS (medium)
    float z = ((ctrl[5] + ctrl[5]) + (t * 3.0f) * ctrl[2]) * t + ctrl[8];  // src: GUESS (medium)
    out[0] = x;
    out[1] = y;
    out[2] = z;
    float s = ctrl[15];  // src: GUESS (low)
    // Sentinel FLT_MAX in slot 15 means "no scale"; otherwise z is rescaled.
    if (s != 3.402823466e+38f)
        out[2] = ((x * ctrl[12] + y * ctrl[13]) * ctrl[14]) * s;
}
