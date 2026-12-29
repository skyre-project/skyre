// name: ComputeSegmentProjectionParam  // src: GUESS (confidence: medium) (dot-product projection of point onto segment, returns t, zero-length guard; caller is ClipSegmentToB)
// sub_140e07530: computes 2D projection parameter t of point point onto segment segmentStart..a2

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" float sub_140e07530(const float* segmentStart /* src: GUESS (high) */, const float* segmentEnd /* src: GUESS (high) */, const float* point /* src: GUESS (high) */) {
    float ax = segmentStart[0];
    float ay = segmentStart[1];
    float dx = segmentEnd[0] - ax;
    float dy = segmentEnd[1] - ay;
    if (dx == 0.0f && dy == 0.0f)
        return 0.0f;
    return ((point[0] - ax) * dx + (point[1] - ay) * dy) / (dx * dx + dy * dy);
}
