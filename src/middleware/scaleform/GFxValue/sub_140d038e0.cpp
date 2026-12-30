// name: GMatrix2D::GetRotation  // src: SCALEFORM_SDK (declared in GMatrix2D.h; the angle of the first column, atan2)
#include <math.h>
// sub_140d038e0: computes atan2(a1[3], a1[0]) from a float array/struct
extern "C" double atan2_a9aa4(double y, double x);  // 1415a9aa4

extern "C" double sub_140d038e0(const float* matrix /* src: GUESS (high) */) {
    return atan2_a9aa4(matrix[3], matrix[0]);
}
