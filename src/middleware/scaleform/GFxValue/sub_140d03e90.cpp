// name: GMatrix2D::Transform  // src: SCALEFORM_SDK (declared in GMatrix2D.h; transforms a point)
// sub_140d03e90: 2x3 affine matrix transform of a 2D point
extern "C" void sub_140d03e90(const float* m, float* out, const float* in) {
    out[0] = (m[1] * in[1] + in[0] * m[0]) + m[2];
    out[1] = (m[3] * in[0] + m[4] * in[1]) + m[5];
}
