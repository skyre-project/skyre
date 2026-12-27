// name: ComputeSegmentProjectionParam  // src: GUESS (confidence: medium) (dot-product projection of point onto segment, returns t, zero-length guard; caller is ClipSegmentToB)
// sub_140e07530: computes 2D projection parameter t of point a3 onto segment a1..a2

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" float sub_140e07530(const float* a1, const float* a2, const float* a3) {
    float ax = a1[0];
    float ay = a1[1];
    float dx = a2[0] - ax;
    float dy = a2[1] - ay;
    if (dx == 0.0f && dy == 0.0f)
        return 0.0f;
    return ((a3[0] - ax) * dx + (a3[1] - ay) * dy) / (dx * dx + dy * dy);
}
