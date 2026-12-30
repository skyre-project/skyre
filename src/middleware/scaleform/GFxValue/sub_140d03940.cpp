// name: GMatrix2D::GetYScale  // src: SCALEFORM_SDK (declared in GMatrix2D.h; the length of the second column)
// sub_140d03940: 2D length from floats at +0x4 and +0x10 via double-precision sqrt
#include <stdint.h>

extern "C" double crt_sqrt(double);  // 1415a9a9e

extern "C" double sub_140d03940(const float* matrix /* src: GUESS (high) */) {
    double y = matrix[4];
    double x = matrix[1];
    return crt_sqrt(x * x + y * y);
}
