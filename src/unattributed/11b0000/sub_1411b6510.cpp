// name: PathCurve::EvaluateSegmentPoint  // src: GUESS (confidence: medium) (evaluates cubic polynomial at t, adds origin offset, sentinel z rewrite; called from PathCurve and p)
// sub_1411b6510: point on the cubic segment at t (a1[9..11] is the origin); a1[15] != FLT_MAX rewrites z.
extern "C" void sub_1411b6510(float* coeffs /* src: GUESS (medium) */, float t /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    float x = (((t * coeffs[0] + coeffs[3]) * t) + coeffs[6]) * t;  // src: GUESS (medium)
    float y = (((t * coeffs[1] + coeffs[4]) * t) + coeffs[7]) * t;  // src: GUESS (medium)
    float z = (((t * coeffs[2] + coeffs[5]) * t) + coeffs[8]) * t;  // src: GUESS (medium)
    out[0] = x;
    out[1] = y;
    out[2] = z;
    float zScale = coeffs[15];  // src: GUESS (low)
    // FLT_MAX is a sentinel meaning "no z rewrite"
    if (zScale != 3.402823466e+38f) {
        z = ((x * coeffs[12] + y * coeffs[13]) * coeffs[14]) * zScale;
        out[2] = z;
    }
    out[0] = x + coeffs[9];
    out[1] = y + coeffs[10];
    out[2] = z + coeffs[11];
}
