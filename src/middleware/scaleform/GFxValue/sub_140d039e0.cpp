// name: GMatrix2D::Prepend  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.648; declared GMatrix2D & GMatrix2D::Prepend(GMatrix2D const &))
// sub_140d039e0 -- in-place concatenate 2x3 affine transforms: a = a * b (row-major, translation in [2],[5]).
#include "mem_tag_scope_field64.h"
#include "types/GMatrix2D.h"

extern "C" float* sub_140d039e0(GMatrix2D* self /* src: SCALEFORM_SDK (GMatrix2D::Prepend this: float M_[2][3]) */, const float* b) {
    float* a = self->M_[0];
    float f1 = a[0];
    float f2 = a[1];
    float f3 = a[4];
    float f4 = a[3];
    a[0] = f2 * b[3] + f1 * b[0];
    a[3] = f3 * b[3] + f4 * b[0];
    a[1] = f1 * b[1] + f2 * b[4];
    a[4] = f4 * b[1] + f3 * b[4];
    a[2] = f1 * b[2] + f2 * b[5] + a[2];
    a[5] = f4 * b[2] + f3 * b[5] + a[5];
    return a;
}
