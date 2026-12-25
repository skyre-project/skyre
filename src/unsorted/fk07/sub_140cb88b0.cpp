// name: hkaMatrix<float>::operator-=  // src: FO4_PDB (order: between 140cb8770 and 140cb8910; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 77, here 62)
// sub_140cb88b0: element-wise float subtraction over a 2D array (rows * cols)
#include <stdint.h>

namespace {
struct FloatGrid {
    float* data;
    uint64_t pad08;
    int rows;
    int cols;
};
}  // namespace

extern "C" FloatGrid* sub_140cb88b0(FloatGrid* self, const FloatGrid* other) {
    for (int i = 0; i < self->rows * self->cols; ++i) {
        self->data[i] -= other->data[i];
    }
    return self;
}
