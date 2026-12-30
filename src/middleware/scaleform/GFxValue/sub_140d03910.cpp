// name: GMatrix2D::GetXScale  // src: SCALEFORM_SDK (declared in GMatrix2D.h; the length of the first column)
// sub_140d03910: 2D length of float[0] and float[3] in double precision
extern "C" double crt_sqrt(double);  // 1415a9a9e

extern "C" double sub_140d03910(const float* matrix /* src: GUESS (high) */) {
    double y = matrix[3];
    double x = matrix[0];
    return crt_sqrt(x * x + y * y);
}
